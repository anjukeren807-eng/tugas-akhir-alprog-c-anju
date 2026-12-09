# PERNYATAAN PENGGUNAAN KECERDASAN BUATAN (AI)
## SISTEM SIMULASI KONSUMSI ENERGI LISTRIK RUMAH TANGGA BERBASIS TERMINAL

**Program Studi:** Mekatronika dan Kecerdasan Buatan  
**Disusun oleh:** Anju Alfrido Hutagaol  
**Mata Kuliah:** Algoritma dan Pemrograman C  
**Institusi:** Universitas Pendidikan Indonesia Kampus Purwakarta  

---

### 5.1 Komitmen Kejujuran Akademik
Sebagai bentuk keterbukaan dan tanggung jawab akademik dalam menyelesaikan tugas akhir mata kuliah Algoritma dan Pemrograman C, saya menyampaikan pernyataan penggunaan alat bantu kecerdasan buatan (AI) secara jujur sebagai berikut:

> **Pernyataan Penggunaan Alat Bantu Kecerdasan Buatan**
>
> "Saya menggunakan AI dalam pengerjaan tugas ini. Bantuan yang saya peroleh meliputi diskusi mengenai cara membaca teks masukan yang mengandung spasi menggunakan format *scanset* dan pembersihan *input buffer* (`getchar()`) pada bahasa C, peninjauan struktur `struct AlatListrik` serta pemisahan fungsi pengelolaan data (*sorting* dan *searching*) agar tidak menumpuk di dalam `main()`, serta perapian susunan dokumen laporan; bagian yang terpengaruh adalah baris pembacaan string serta validasi *buffer* pada berkas `main.c` dan tata letak penulisan laporan; kontribusi saya sendiri adalah menentukan topik simulasi konsumsi listrik rumah tangga berdasarkan pengalaman pribadi, menyusun rumus konversi Watt ke kWh serta perkiraan biaya 30 hari, menetapkan ambang batas kategori konsumsi (Rendah < 2 kWh, Sedang 2-5 kWh, Tinggi > 5 kWh), merancang alur menu interaktif beserta algoritma pengurutan dan pencarian, menulis kode program lengkap, dan menjalankan seluruh pengujian; serta cara saya memeriksa hasilnya adalah dengan mengompilasi ulang kode memakai GCC di terminal dan mencocokkan semua angka keluaran program dengan hitungan kalkulator secara manual."

### 5.2 Matriks Interaksi Utama dan Pemeriksaan Mandiri
Selama proses pembuatan program dan penyusunan laporan pendukung, terdapat tiga diskusi utama dengan AI yang membantu penyelesaian kendala teknis sebagaimana dirangkum pada Tabel 1.

**Tabel 1. Ringkasan Interaksi Penggunaan AI dan Pemeriksaan Hasil**

| No. | Topik Diskusi & Bantuan AI | Keputusan & Penyesuaian Mandiri | Cara Memeriksa Hasil |
| :--- | :--- | :--- | :--- |
| 1 | **Pembacaan Nama Alat Berspasi & Pembersihan Buffer:** Menanyakan penyebab input nama perangkat dua kata terpotong pada `scanf` dan cara mencegah *infinite loop* saat input huruf. | Saya menerapkan format `scanf(" %49[^\n]", ...)` pada atribut `nama[50]` di `struct AlatListrik` serta menambahkan `while (getchar() != '\n');` pada validasi menu dan `tambahAlat()`. | Mencoba langsung di terminal dengan mengetik `"Setrika Listrik Uap"` serta menguji input karakter huruf pada menu dan kolom angka. |
| 2 | **Modularisasi Fungsi, Sorting, dan Searching:** Berdiskusi tentang pemisahan logika perhitungan dan pengelolaan data ke dalam beberapa subprogram di luar `main()`. | Saya merancang struktur `struct AlatListrik dataAlat[20]` beserta 9 fungsi/prosedur terpisah (`hitungEnergi`, `hitungBiaya`, `analisisKonsumsi`, `prosesData`, `tambahAlat`, `tampilkanData`, `urutkanData`, `cariAlat`, `menuUtama`). | Mengompilasi program dengan GCC lalu membandingkan angka kWh, rupiah, urutan hasil *Selection Sort*, dan hasil pencarian `strcmp` dengan hitungan manual. |
| 3 | **Perapian Kerangka Dokumentasi:** Meminta masukan untuk menyusun sistematika laporan teknis, *flowchart*, dan matriks skenario pengujian. | Saya mengisi sendiri studi kasus pengalaman pribadi, menyusun 10 skenario pengujian batas, kategori, dan fitur menu, serta menyelaraskan seluruh isi laporan dengan kode `main.c` terbaru. | Membaca ulang seluruh dokumen untuk memastikan nama `struct`, fungsi, variabel, kapasitas array (`20`), dan angka hasil uji sesuai dengan kode sumber. |

---

Purwakarta, Desember 2026  
Mahasiswa yang menyatakan,  

**Anju Alfrido Hutagaol**
