# LAPORAN AKHIR TUGAS BESAR INDIVIDU
## SISTEM SIMULASI KONSUMSI ENERGI LISTRIK DAN ESTIMASI BIAYA RUMAH TANGGA BERBASIS TERMINAL

**Disusun oleh:** Anju Alfrido Hutagaol  
**Mata Kuliah:** Algoritma dan Pemrograman C  
**Program Studi:** Mekatronika dan Kecerdasan Buatan  
**Institusi:** Universitas Pendidikan Indonesia Kampus Purwakarta  

---

### BAB I. KONTEKS PERMASALAHAN DAN PERANCANGAN SISTEM

#### 1.1 Kondisi Lapangan dan Kebutuhan Pengguna
Penggunaan perangkat elektronik di rumah tangga maupun kamar kos sering kali berjalan tanpa adanya pencatatan beban daya dari masing-masing alat. Perangkat seperti lampu, kipas angin, *rice cooker*, lemari es, hingga pendingin ruangan memiliki daya listrik (Watt) dan lama nyala harian yang berbeda-beda. Berdasarkan pengalaman pribadi dan pengamatan di lingkungan tempat tinggal, ketidaktahuan terhadap akumulasi pemakaian *kilowatt-hour* (kWh) harian kerap membuat pulsa token listrik cepat habis atau tagihan bulanan membengkak tanpa diketahui alat mana penyumbang daya terbesarnya.

Untuk membantu memantau pengeluaran tersebut, dibuat program simulasi konsumsi energi listrik berbasis terminal menggunakan bahasa C. Melalui program ini, pengguna cukup memasukkan tarif listrik per kWh serta data tiap alat elektronik untuk langsung mengetahui konsumsi energi harian, perkiraan biaya harian maupun bulanan, evaluasi tingkat kehematan pemakaian listriknya, serta mengelola daftar perangkat melalui menu interaktif (tambah data, tampilkan analisis, urutkan konsumsi energi, dan cari alat).

#### 1.2 Cakupan dan Batasan Teknis
Program ini disusun untuk memenuhi capaian mata kuliah Algoritma dan Pemrograman C dengan ketentuan dan batasan berikut:
* Menggunakan tipe data bentukan `struct AlatListrik` yang disimpan dalam array `dataAlat[20]` dengan kapasitas maksimal 20 perangkat elektronik dalam satu sesi simulasi.
* Menerapkan pemrograman terstruktur dengan memisahkan fungsi perhitungan matematis (`hitungEnergi`, `hitungBiaya`), prosedur pemrosesan dan analisis (`prosesData`, `analisisKonsumsi`), serta prosedur pengelolaan data interaktif (`tambahAlat`, `tampilkanData`, `urutkanData`, `cariAlat`, `menuUtama`) dari fungsi utama `main()`.
* Mengelompokkan tingkat pemakaian energi listrik harian ke dalam tiga kategori: **Rendah** (< 2,00 kWh), **Sedang** (2,00 – 5,00 kWh), dan **Tinggi** (> 5,00 kWh), serta menghitung perkiraan biaya sebulan menggunakan asumsi 30 hari.

---

### BAB II. ARSITEKTUR DATA DAN LOGIKA ALGORITMA

#### 2.1 Struktur Data (`struct`) dan Fungsi Modular
Data setiap barang elektronik direpresentasikan menggunakan `struct AlatListrik` yang menyatukan atribut `nama[50]` untuk nama perangkat, `daya` untuk daya listrik (Watt), `jam` untuk durasi pemakaian harian (maksimal 24 jam), `energi` untuk konsumsi harian (kWh), dan `biaya` untuk biaya harian (Rupiah) ke dalam array `dataAlat[20]`.

```c
#include <stdio.h>
#include <string.h>

struct AlatListrik {
    char nama[50];
    float daya;
    float jam;
    float energi;
    float biaya;
};

struct AlatListrik dataAlat[20];
int jumlahAlat = 0;
float tarif;

float hitungEnergi(float daya, float jam) {
    return (daya * jam) / 1000;
}

float hitungBiaya(float energi, float tarif) {
    return energi * tarif;
}

void analisisKonsumsi(float energi) {
    if (energi < 2) {
        printf("Kategori konsumsi: Rendah\n");
    } else if (energi <= 5) {
        printf("Kategori konsumsi: Sedang\n");
    } else {
        printf("Kategori konsumsi: Tinggi\n");
    }
}
```

#### 2.2 Proses Iteratif, Pengurutan, Pencarian, dan Menu Interaktif
Alur kerja program terbagi ke dalam beberapa mekanisme algoritma:
1. **Perhitungan & Akumulasi (`prosesData` dan `tampilkanData`):** Mengandalkan perulangan `for (i = 0; i < jumlahAlat; i++)` untuk memanggil `hitungEnergi()` dan `hitungBiaya()` pada setiap elemen `dataAlat[i]`, lalu mengakumulasikannya ke variabel `totalEnergi` dan `totalBiaya`. Setelah seluruh rincian ditampilkan, program menghitung proyeksi bulanan (`totalEnergi * 30` dan `totalBiaya * 30`) serta memanggil `analisisKonsumsi(totalEnergi)`.
2. **Pengurutan Konsumsi Energi (`urutkanData`):** Menerapkan algoritma *Selection Sort* menggunakan perulangan bersarang untuk mengurutkan elemen `dataAlat` secara menaik (*ascending*) berdasarkan nilai `energi` dari konsumsi terendah ke tertinggi.
3. **Pencarian Perangkat (`cariAlat`):** Menerapkan algoritma *Linear Search* menggunakan fungsi pustaka `strcmp(dataAlat[i].nama, namaCari) == 0` untuk mencocokkan nama perangkat yang dicari pengguna dan menampilkan detail daya, durasi, energi, serta biayanya.
4. **Navigasi Menu (`menuUtama`):** Menggunakan perulangan `do-while` dan percabangan `switch-case` yang memberikan lima opsi pengelolaan data secara berulang hingga pengguna memilih opsi keluar (`5`).

---

### BAB III. PENERAPAN KODE DAN VERIFIKASI FUNGSIONAL

Seluruh kode program ditulis pada berkas `main.c` menggunakan pustaka standar `<stdio.h>` dan `<string.h>`, lalu dikompilasi memakai GCC di terminal Visual Studio Code. Untuk mencegah kesalahan pembacaan nama perangkat berspasi sekaligus menghindari *buffer overflow*, program menggunakan format `scanf(" %49[^\n]", ...)`. Selain itu, program dilengkapi validasi batas jumlah alat (`jumlahAlat <= 0 || jumlahAlat > 20`), batas durasi harian (`jam <= 0 || jam > 24`), serta pembersihan *input buffer* (`while (getchar() != '\n');`) ketika terjadi kesalahan tipe input angka.

**Tabel 1. Ringkasan Hasil Pengujian Fungsional Program Simulasi Konsumsi Listrik**

| No. | Aspek yang Diuji | Ringkasan Hasil Pengujian | Status |
| :--- | :--- | :--- | :--- |
| 1 | **Klasifikasi Kategori Rendah (< 2 kWh)** | Input lampu 15 W (10 jam) & charger 20 W (4 jam) menghasilkan total 0,23 kWh/hari dan mencetak `Kategori konsumsi: Rendah`. | **Berhasil** |
| 2 | **Klasifikasi Kategori Sedang (2–5 kWh)** | Input kipas 60 W (10 jam) & kulkas 120 W (24 jam) menghasilkan total 3,48 kWh/hari dan mencetak `Kategori konsumsi: Sedang`. | **Berhasil** |
| 3 | **Klasifikasi Kategori Tinggi (> 5 kWh)** | Input AC 800 W (8 jam) & rice cooker 350 W (6 jam) menghasilkan total 8,50 kWh/hari dan mencetak `Kategori konsumsi: Tinggi`. | **Berhasil** |
| 4 | **Pembacaan Nama Alat Berspasi & Validasi Jam** | Input nama `"Setrika Listrik Uap"` terbaca utuh tanpa menggeser input berikutnya; input jam `> 24` atau `≤ 0` ditolak dengan pesan `Input waktu tidak valid!`. | **Berhasil** |
| 5 | **Validasi Batas Jumlah Alat (≤ 0 & > 20)** | Input jumlah alat `0`, angka negatif (`-3`), maupun melebihi kapasitas (`21`) ditolak dengan pesan `Jumlah alat tidak valid!` secara aman. | **Berhasil** |
| 6 | **Menu Tambah, Urutkan (*Selection Sort*), & Cari** | Penambahan data baru berhasil disimpan, menu pengurutan menyusun alat dari kWh terendah ke tertinggi secara akurat, dan pencarian nama menampilkan detail alat yang sesuai. | **Berhasil** |

---

### BAB IV. KETERBATASAN SISTEM DAN RENCANA PENGEMBANGAN

Walaupun seluruh fitur utama sudah berjalan baik sesuai rancangan—termasuk penggunaan `struct`, pengurutan, dan pencarian—program ini masih memiliki beberapa keterbatasan yang dapat disempurnakan pada pengembangan berikutnya:
1. **Penyimpanan Laporan ke Berkas Eksternal:** Seluruh data di dalam array `dataAlat` baru tersimpan sementara di memori (RAM) dan hilang saat program ditutup. Ke depannya dapat ditambahkan fitur operasi file (`fopen`, `fprintf`, `fscanf`) agar daftar alat dan hasil simulasi dapat disimpan maupun dimuat kembali dari berkas teks (`.txt`) atau `.csv`.
2. **Dukungan Tarif Bertingkat Golongan Daya PLN:** Program saat ini memakai satu angka tarif rata per kWh. Pada pengembangan lanjutan, dapat ditambahkan pilihan golongan daya PLN (misalnya 900 VA, 1.300 VA, atau 2.200 VA) beserta tarif otomatisnya.
3. **Pencarian Parsial dan Tidak Peka Huruf Besar/Kecil (*Case-Insensitive*):** Fitur `cariAlat()` saat ini menggunakan `strcmp()` yang mengharuskan penulisan nama alat persis sama dengan data tersimpan. Pengembangan berikutnya dapat menggunakan pencarian *substring* (`strstr`) yang dikonversi ke huruf kecil (*lowercase*) agar pencarian lebih fleksibel, serta menambahkan fitur ubah (*edit*) dan hapus data perangkat.
