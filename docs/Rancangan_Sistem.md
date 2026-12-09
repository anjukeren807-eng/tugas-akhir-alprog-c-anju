# RANCANGAN STRUKTUR DATA, ALGORITMA, DAN PROGRES PENGEMBANGAN

## SISTEM SIMULASI KONSUMSI ENERGI LISTRIK RUMAH TANGGA BERBASIS TERMINAL

**Disusun oleh:** Anju Alfrido Hutagaol

**Mata Kuliah:** Algoritma dan Pemrograman C

**Program Studi:** Mekatronika dan Kecerdasan Buatan

**Institusi:** Universitas Pendidikan Indonesia Kampus Purwakarta

### 2.1 Arsitektur Larik dan Penyimpanan Data

Agar data barang elektronik rumah tangga bisa dicatat dengan rapi di dalam berkas `main.c`, saya menggunakan lima buah larik sejajar (*parallel arrays*) dengan batas maksimal 100 unit alat yang diatur lewat konstanta `#define MAX 100`. Setiap nomor indeks `i` (mulai dari `0` sampai `jumlahAlat - 1`) saling terhubung antar-larik untuk mewakili satu perangkat yang sama. Rinciannya meliputi `namaAlat[MAX][50]` untuk menyimpan nama alat maksimal 49 huruf, `daya[MAX]` untuk besaran daya listrik dalam satuan Watt, `jam[MAX]` untuk durasi nyala harian, `energi[MAX]` untuk hasil kWh harian, dan `biaya[MAX]` untuk perkiraan biaya rupiah per hari.

```c
// main.c — Simulasi Konsumsi Energi Listrik Rumah Tangga
#include <stdio.h>
#define MAX 100

float hitungEnergi(float daya, float jam) {
    return (daya * jam) / 1000;
}

float hitungBiaya(float energi, float tarif) {
    return energi * tarif;
}

void analisisKonsumsi(float energi) {
    if (energi < 2) printf("Kategori konsumsi: Rendah\n");
    else if (energi <= 5) printf("Kategori konsumsi: Sedang\n");
    else printf("Kategori konsumsi: Tinggi\n");
}
```
*Gambar 1. Deklarasi Konstanta dan Fungsi Perhitungan pada Berkas `main.c`*

Selain kelima larik tadi, di dalam fungsi `main()` juga disiapkan dua variabel penampung akhir, yaitu `float totalEnergi = 0` dan `float totalBiaya = 0`, yang bertugas menjumlahkan seluruh energi dan biaya harian setiap kali satu perangkat selesai dihitung.

### 2.2 Dekomposisi Fungsi Perhitungan dan Analisis

Supaya isi fungsi `main()` tidak terlalu penuh oleh rumus matematika dan lebih gampang dicek kalau ada kesalahan hitung, proses perhitungan dan penentuan kategori saya pisahkan ke dalam tiga fungsi di luar `main()`. Penjelasan masing-masing fungsi bisa dilihat pada Tabel 1.

**Tabel 1. Pembagian Tugas Fungsi pada Program Simulasi Konsumsi Listrik**

| Nama Fungsi | Tipe & Parameter | Peran di Dalam Program | 
| ----- | ----- | ----- | 
| `hitungEnergi` | `float (float daya, float jam)` | Mengubah besaran daya alat (Watt) dan lama pemakaian (jam) menjadi satuan kWh memakai rumus `(daya * jam) / 1000`. | 
| `hitungBiaya` | `float (float energi, float tarif)` | Menghitung perkiraan biaya listrik harian per alat dengan mengalikan jumlah kWh harian terhadap tarif listrik per kWh. | 
| `analisisKonsumsi` | `void (float energi)` | Mengecek total konsumsi energi harian memakai percabangan `if-else if-else` untuk menampilkan status Rendah ($< 2\text{ kWh}$), Sedang ($2-5\text{ kWh}$), atau Tinggi ($> 5\text{ kWh}$). | 

### 2.3 Mekanisme Iterasi dan Akumulasi Energi

Alur utama program berjalan dengan cara menjumlahkan hasil secara bertahap di dalam perulangan. Setelah memastikan jumlah alat yang dimasukkan berada di antara 1 sampai 100, program menjalankan loop `for` dari indeks $i = 0$ hingga `jumlahAlat - 1`. Di tiap putaran, program meminta input spesifikasi alat, memanggil fungsi `hitungEnergi()` dan `hitungBiaya()`, lalu langsung menambahkan hasilnya ke `totalEnergi` dan `totalBiaya`.

```text
ALGORITMA SimulasiKonsumsiListrik():
    INPUT tarif, jumlahAlat
    JIKA jumlahAlat <= 0 ATAU jumlahAlat > 100 MAKA
        TAMPILKAN "Jumlah alat tidak valid!"
        AKHIRI PROGRAM
    
    totalEnergi <- 0; totalBiaya <- 0
    UNTUK i <- 0 SAMPAI jumlahAlat - 1 LAKUKAN:
        INPUT namaAlat[i], daya[i], jam[i]
        energi[i] <- hitungEnergi(daya[i], jam[i])
        biaya[i] <- hitungBiaya(energi[i], tarif)
        totalEnergi <- totalEnergi + energi[i]
        totalBiaya <- totalBiaya + biaya[i]
    
    TAMPILKAN rincian energi[i] dan biaya[i] untuk setiap alat
    TAMPILKAN totalEnergi, totalBiaya, (totalEnergi * 30), (totalBiaya * 30)
    PANGGIL analisisKonsumsi(totalEnergi)
```

### 2.4 Hambatan Teknis dan Solusi Implementasi

Sewaktu menyusun kode dan mencobanya langsung di laptop, ada dua kendala teknis yang sempat muncul dan berhasil saya perbaiki:

1. **Nama Perangkat yang Memakai Spasi Terpotong:** Ketika mengetikkan nama perangkat yang terdiri dari dua kata seperti `"Kipas Angin"` atau `"Rice Cooker"`, perintah `scanf("%s", ...)` awalnya hanya membaca kata pertamanya saja sehingga kata kedua malah masuk ke kolom input daya dan mengacaukan hasil. Kendala ini selesai setelah saya menggantinya menjadi `scanf(" %[^\n]", namaAlat[i]);` agar seluruh huruf termasuk spasi terbaca sampai tombol Enter ditekan.

2. **Ketelitian Angka Pecahan Desimal (Float):** Pada percobaan awal, pembagian `(daya * jam) / 1000` berisiko dibulatkan ke bawah menjadi nol jika variabelnya memakai tipe bilangan bulat (`int`). Dengan memakai tipe `float` pada parameter maupun nilai kembalian fungsi, hasil pecahan desimal kWh bisa tampil akurat dua angka di belakang koma (`%.2f`).

### 2.5 Visualisasi Alur Eksekusi (Flowchart)

Untuk mempermudah pembacaan urutan jalannya program mulai dari input tarif, pengecekan jumlah alat, perulangan hitung per perangkat, sampai analisis total bulanan, saya membuat diagram alir seperti pada Gambar 2.

```mermaid
flowchart TD
    A([MULAI]) --> B["Deklarasi Array & Variabel:<br>namaAlat[100][50], daya[100], jam[100],<br>energi[100], biaya[100], totalEnergi=0, totalBiaya=0"]
    B --> C[/"Input tarif listrik (Rp/kWh)<br>dan jumlahAlat"/]
    C --> D{"jumlahAlat <= 0 ||<br>jumlahAlat > 100 ?"}
    D -- Ya --> E[/"Output:<br>Jumlah tidak valid"/]
    E --> Z([SELESAI])
    D -- Tidak --> F["Inisialisasi i = 0"]
    F --> G{"i < jumlahAlat ?"}
    G -- Ya --> H[/"Input namaAlat[i], daya[i],<br>dan jam[i]"/]
    H --> I["energi[i] = hitungEnergi(daya[i], jam[i])<br>biaya[i] = hitungBiaya(energi[i], tarif)<br>totalEnergi += energi[i]; totalBiaya += biaya[i]"]
    I --> J["i = i + 1"]
    J --> G
    G -- Tidak --> K[/"Cetak Rincian per Alat, Total Harian/Bulanan,<br>dan Panggil analisisKonsumsi(totalEnergi)"/]
    K --> Z
```
*Gambar 2. Diagram Alir (Flowchart) Program Utama Simulasi Konsumsi Energi Listrik*