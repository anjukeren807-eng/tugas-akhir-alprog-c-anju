# RANCANGAN STRUKTUR DATA, ALGORITMA, DAN PROGRES PENGEMBANGAN
## SISTEM SIMULASI KONSUMSI ENERGI LISTRIK RUMAH TANGGA BERBASIS TERMINAL

**Program Studi:** Mekatronika dan Kecerdasan Buatan  
**Disusun oleh:** Anju Alfrido Hutagaol  
**Mata Kuliah:** Algoritma dan Pemrograman C  
**Institusi:** Universitas Pendidikan Indonesia Kampus Purwakarta  

---

### 2.1 Arsitektur Struktur Data (`struct`) dan Penyimpanan Data
Agar data barang elektronik rumah tangga bisa dicatat dengan terorganisir di dalam berkas `main.c`, program menggunakan tipe data bentukan `struct AlatListrik` yang dideklarasikan sebagai array global `struct AlatListrik dataAlat[20];` dengan kapasitas maksimal 20 unit alat. Setiap indeks `i` merepresentasikan satu entitas perangkat lengkap beserta seluruh atributnya (`nama`, `daya`, `jam`, `energi`, dan `biaya`).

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
*Gambar 1. Deklarasi Struktur Data `struct AlatListrik` dan Fungsi Perhitungan pada Berkas `main.c`*

Selain array `struct`, disiapkan pula variabel global `jumlahAlat` dan `tarif`, serta variabel lokal `totalEnergi` dan `totalBiaya` di dalam fungsi `tampilkanData()` dan `main()` untuk mengakumulasi total energi dan biaya harian.

### 2.2 Dekomposisi Fungsi Perhitungan, Pengelolaan, dan Analisis
Untuk menjaga modularitas program dan memudahkan pemeliharaan kode, seluruh operasi perhitungan maupun pengelolaan data dipisahkan ke dalam fungsi dan prosedur terpisah di luar `main()`. Penjelasan masing-masing subprogram dirangkum pada Tabel 1.

**Tabel 1. Pembagian Tugas Fungsi pada Program Simulasi Konsumsi Listrik**

| Nama Fungsi | Tipe & Parameter | Peran di Dalam Program |
| :--- | :--- | :--- |
| `hitungEnergi` | `float (float daya, float jam)` | Mengubah besaran daya alat (Watt) dan lama pemakaian (jam) menjadi satuan kWh memakai rumus `(daya * jam) / 1000`. |
| `hitungBiaya` | `float (float energi, float tarif)` | Menghitung perkiraan biaya listrik harian per alat dengan mengalikan jumlah kWh harian terhadap tarif listrik per kWh. |
| `analisisKonsumsi` | `void (float energi)` | Mengecek total konsumsi energi harian memakai percabangan `if-else if-else` untuk menampilkan status Rendah (< 2 kWh), Sedang (2-5 kWh), atau Tinggi (> 5 kWh). |
| `prosesData` | `void (void)` | Memperbarui nilai `energi` dan `biaya` seluruh elemen dalam `dataAlat` berdasarkan `daya`, `jam`, dan `tarif` terkini. |
| `tambahAlat` | `void (void)` | Menambahkan data alat listrik baru ke indeks berikutnya selama `jumlahAlat < 20`, dilengkapi validasi input daya dan jam pakai (0 < jam ≤ 24). |
| `tampilkanData` | `void (void)` | Menampilkan rincian konsumsi dan biaya tiap perangkat, menghitung total harian serta proyeksi 30 hari, lalu memanggil `analisisKonsumsi()`. |
| `urutkanData` | `void (void)` | Mengurutkan array `dataAlat` secara menaik (*ascending*) dari konsumsi energi terendah ke tertinggi menggunakan algoritma *Selection Sort*. |
| `cariAlat` | `void (void)` | Mencari perangkat berdasarkan nama alat menggunakan metode *Linear Search* (`strcmp`) dan menampilkan detail spesifikasinya jika ditemukan. |
| `menuUtama` | `void (void)` | Menampilkan antarmuka menu interaktif berbasis perulangan `do-while` dan percabangan `switch-case` (Tambah, Tampilkan, Urutkan, Cari, Keluar). |

### 2.3 Mekanisme Iterasi, Pengurutan, dan Pencarian Data
Setelah pengguna menginput `tarif` dan daftar alat awal, program menghitung dan menampilkan ringkasan simulasi pertama kali, lalu masuk ke siklus `menuUtama()`.
* **Akumulasi Energi (`prosesData` & `tampilkanData`):** Perulangan `for (i = 0; i < jumlahAlat; i++)` memanggil `hitungEnergi()` dan `hitungBiaya()` untuk tiap elemen `dataAlat[i]` dan menjumlahkannya ke `totalEnergi` dan `totalBiaya`.
* **Pengurutan (*Selection Sort* pada `urutkanData`):** Perulangan bersarang membandingkan `dataAlat[j].energi < dataAlat[indeksMin].energi` untuk menukar posisi elemen `struct` dari konsumsi terendah ke tertinggi.
* **Pencarian (*Linear Search* pada `cariAlat`):** Perulangan memeriksa kecocokan string `strcmp(dataAlat[i].nama, namaCari) == 0` secara berurutan dari indeks `0` hingga `jumlahAlat - 1`.

```text
ALGORITMA SimulasiKonsumsiListrik():
INPUT tarif, jumlahAlat
JIKA tarif <= 0 ATAU jumlahAlat <= 0 ATAU jumlahAlat > 20 MAKA
    TAMPILKAN pesan tidak valid & AKHIRI PROGRAM
UNTUK i <- 0 SAMPAI jumlahAlat - 1 LAKUKAN:
    INPUT dataAlat[i].nama, dataAlat[i].daya, dataAlat[i].jam
    VALIDASI daya > 0 dan 0 < jam <= 24
PANGGIL prosesData()
TAMPILKAN rincian per alat, total harian/bulanan (30 hari), dan analisisKonsumsi(totalEnergi)
ULANGI (menuUtama):
    TAMPILKAN Menu (1. Tambah, 2. Tampilkan, 3. Urutkan, 4. Cari, 5. Keluar)
    INPUT pilihan
    PILIH pilihan:
        1: PANGGIL tambahAlat()
        2: PANGGIL tampilkanData()
        3: PANGGIL urutkanData()
        4: PANGGIL cariAlat()
        5: KELUAR
SAMPAI pilihan == 5
```

### 2.4 Hambatan Teknis dan Solusi Implementasi
1. **Nama Perangkat Berspasi dan Batas Buffer:** Pembacaan string dengan `%s` memotong kata setelah spasi dan menyisakan karakter di *input buffer*. Solusinya menggunakan format `scanf(" %49[^\n]", ...)` untuk membaca hingga 49 karakter termasuk spasi dengan aman tanpa melampaui kapasitas array `nama[50]`.
2. **Sisa Karakter pada Buffer Saat Input Angka Gagal:** Ketika pengguna salah memasukkan huruf pada pilihan menu atau input numerik di `tambahAlat()`, `scanf` gagal membaca dan meninggalkan karakter di *buffer*. Solusinya dengan memeriksa nilai kembalian `scanf(...) != 1` serta membersihkan sisa karakter menggunakan `while (getchar() != '\n');`.
3. **Validasi Batas Jam Penggunaan Harian:** Untuk menjaga realisme simulasi harian, ditambahkan syarat validasi `jam <= 0 || jam > 24` agar durasi pemakaian per hari tidak melebihi 24 jam.

### 2.5 Visualisasi Alur Eksekusi (Flowchart)

```mermaid
flowchart TD
    A([MULAI]) --> B[/Input tarif listrik dan jumlahAlat/]
    B --> C{tarif <= 0 atau jumlahAlat <= 0 atau jumlahAlat > 20?}
    C -- Ya --> D[/Output: Input tidak valid/] --> Z([SELESAI])
    C -- Tidak --> E[Loop i = 0 s.d. jumlahAlat - 1: Input nama, daya, jam & Validasi]
    E --> F[Panggil prosesData & Cetak Hasil Simulasi Awal]
    F --> G[/Menu Utama: 1.Tambah 2.Tampil 3.Urutkan 4.Cari 5.Keluar/]
    G --> H{Pilihan Menu}
    H -- 1 --> I[tambahAlat] --> G
    H -- 2 --> J[tampilkanData & analisisKonsumsi] --> G
    H -- 3 --> K[urutkanData - Selection Sort] --> G
    H -- 4 --> L[cariAlat - Linear Search] --> G
    H -- 5 --> M[/Output: Terima kasih/] --> Z
```
*Gambar 2. Diagram Alir (Flowchart) Program Utama dan Menu Pengelolaan Data*
