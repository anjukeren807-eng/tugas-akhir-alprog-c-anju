# LAPORAN AKHIR TUGAS BESAR INDIVIDU

## SISTEM SIMULASI KONSUMSI ENERGI LISTRIK DAN ESTIMASI BIAYA RUMAH TANGGA BERBASIS TERMINAL

**Disusun oleh:** Anju Alfrido Hutagaol

**Mata Kuliah:** Algoritma dan Pemrograman C

**Program Studi:** Mekatronika dan Kecerdasan Buatan

**Institusi:** Universitas Pendidikan Indonesia Kampus Purwakarta

### BAB I. KONTEKS PERMASALAHAN DAN PERANCANGAN SISTEM

#### 1.1 Kondisi Lapangan dan Kebutuhan Pengguna

Penggunaan perangkat elektronik di rumah tangga maupun kamar kos sering kali berjalan tanpa adanya pencatatan beban daya dari masing-masing alat. Perangkat seperti lampu, kipas angin, *rice cooker*, lemari es, hingga pendingin ruangan memiliki daya listrik (Watt) dan lama nyala harian yang berbeda-beda. Berdasarkan pengalaman pribadi dan pengamatan di lingkungan tempat tinggal, ketidaktahuan terhadap akumulasi pemakaian *kilowatt-hour* (kWh) harian kerap membuat pulsa token listrik cepat habis atau tagihan bulanan membengkak tanpa diketahui alat mana penyumbang daya terbesarnya.

Untuk membantu memantau pengeluaran tersebut, dibuat program simulasi konsumsi energi listrik berbasis terminal menggunakan bahasa C. Melalui program ini, pengguna cukup memasukkan tarif listrik per kWh serta data tiap alat elektronik untuk langsung mengetahui konsumsi energi harian, perkiraan biaya harian maupun bulanan, sekaligus evaluasi tingkat kehematan pemakaian listriknya.

#### 1.2 Cakupan dan Batasan Teknis

Program ini disusun untuk memenuhi capaian mata kuliah Algoritma dan Pemrograman C dengan ketentuan dan batasan berikut:

* Memakai konstanta makro `#define MAX 100` dan susunan larik sejajar (*parallel arrays*) yang sanggup menampung maksimal 100 perangkat elektronik dalam sekali jalan.

* Menerapkan pemrograman terstruktur dengan memisahkan fungsi hitung matematis (`hitungEnergi`, `hitungBiaya`) dan prosedur evaluasi (`analisisKonsumsi`) dari fungsi utama `main()`.

* Mengelompokkan tingkat pemakaian energi listrik harian ke dalam tiga kategori: **Rendah** ($< 2,00\text{ kWh}$), **Sedang** ($2,00 – 5,00\text{ kWh}$), dan **Tinggi** ($> 5,00\text{ kWh}$), serta menghitung perkiraan biaya sebulan menggunakan asumsi 30 hari.

### BAB II. ARSITEKTUR DATA DAN LOGIKA ALGORITMA

#### 2.1 Larik Paralel dan Fungsi Modular

Data setiap barang elektronik disimpan ke dalam lima larik sejajar yang saling terhubung lewat indeks iterasi `i`, yaitu `namaAlat[100][50]` untuk nama alat, `daya[100]` untuk daya listrik (Watt), `jam[100]` untuk durasi pemakaian harian, `energi[100]` untuk konsumsi harian (kWh), dan `biaya[100]` untuk biaya harian (Rupiah). Pemakaian `#define MAX 100` memudahkan pengaturan batas kapasitas memori secara terpusat.

```c
#define MAX 100

float hitungEnergi(float daya, float jam) { return (daya * jam) / 1000; }

float hitungBiaya(float energi, float tarif) { return energi * tarif; }

void analisisKonsumsi(float energi) {
    if (energi < 2) printf("Kategori konsumsi: Rendah\n");
    else if (energi <= 5) printf("Kategori konsumsi: Sedang\n");
    else printf("Kategori konsumsi: Tinggi\n");
}
```

#### 2.2 Proses Iteratif dan Evaluasi Kategori

Alur hitungan program mengandalkan perulangan `for (i = 0; i < jumlahAlat; i++)` untuk memproses input satu per satu dan menjumlahkannya ke variabel `totalEnergi` dan `totalBiaya`. Setelah semua alat selesai dihitung, program menampilkan rincian per perangkat, menghitung perkiraan bulanan (`totalEnergi * 30` dan `totalBiaya * 30`), lalu memanggil prosedur `analisisKonsumsi(totalEnergi)` untuk mencetak kategori konsumsi listrik rumah tangga.

### BAB III. PENERAPAN KODE DAN VERIFIKASI FUNGSIONAL

Seluruh kode program ditulis pada berkas `main.c` (106 baris) dan dikompilasi memakai GCC di terminal Visual Studio Code. Untuk mencegah kesalahan saat pengguna mengetikkan nama perangkat yang terdiri dari beberapa kata, program menggunakan format `scanf(" %[^\n]", namaAlat[i]);` serta dilengkapi pengecekan syarat `jumlahAlat <= 0 || jumlahAlat > MAX` di bagian awal.

**Tabel 1. Ringkasan Hasil Pengujian Fungsional Program Simulasi Konsumsi Listrik**

| No. | Aspek yang Diuji | Ringkasan Hasil Pengujian | Status | 
| ----- | ----- | ----- | ----- | 
| 1 | **Klasifikasi Kategori Rendah ($< 2\text{ kWh}$)** | Input lampu $15\text{ W}$ ($10\text{ jam}$) & charger $20\text{ W}$ ($4\text{ jam}$) menghasilkan total $0,23\text{ kWh/hari}$ dan mencetak `Kategori konsumsi: Rendah`. | **Berhasil** | 
| 2 | **Klasifikasi Kategori Sedang ($2 - 5\text{ kWh}$)** | Input kipas $60\text{ W}$ ($10\text{ jam}$) & kulkas $120\text{ W}$ ($24\text{ jam}$) menghasilkan total $3,48\text{ kWh/hari}$ dan mencetak `Kategori konsumsi: Sedang`. | **Berhasil** | 
| 3 | **Klasifikasi Kategori Tinggi ($> 5\text{ kWh}$)** | Input AC $800\text{ W}$ ($8\text{ jam}$) & rice cooker $350\text{ W}$ ($6\text{ jam}$) menghasilkan total $8,50\text{ kWh/hari}$ dan mencetak `Kategori konsumsi: Tinggi`. | **Berhasil** | 
| 4 | **Pembacaan Nama Alat Berspasi** | Input nama `"Setrika Listrik Uap"` terbaca utuh pada rincian hasil simulasi tanpa menggeser input daya maupun jam di bawahnya. | **Berhasil** | 
| 5 | **Validasi Batas Jumlah Alat ($\le 0$ & $> 100$)** | Input jumlah alat `0`, angka negatif (`-3`), maupun melebihi kapasitas (`101`) ditolak dengan pesan `"Jumlah alat tidak valid!"` secara aman. | **Berhasil** | 

### BAB IV. KETERBATASAN SISTEM DAN RENCANA PENGEMBANGAN

Walaupun semua fitur utama sudah berjalan baik sesuai rancangan, program ini masih memiliki beberapa keterbatasan yang dapat disempurnakan pada pengembangan berikutnya:

1. **Penyimpanan Laporan ke Berkas Eksternal:** Seluruh hasil simulasi baru tampil di layar terminal dan langsung hilang saat program ditutup. Ke depannya dapat ditambahkan fitur simpan berkas (`fopen`, `fprintf`) agar hasil hitung bisa diekspor menjadi file teks (`.txt`) atau CSV.

2. **Dukungan Tarif Bertingkat Golongan Daya PLN:** Program saat ini memakai satu angka tarif rata per kWh. Pada pengembangan lanjutan, dapat ditambahkan pilihan golongan daya PLN (misalnya 900 VA, 1.300 VA, atau 2.200 VA) beserta tarif otomatisnya.

3. **Pembaruan Struktur Data ke *Array of Struct*:** Penyimpanan data masih memakai beberapa larik terpisah (*parallel arrays*). Penggunaan tipe data bentukan `struct Perangkat` dapat diterapkan untuk menyatukan atribut nama, daya, jam, energi, dan biaya ke dalam satu kesatuan objek data.