# PERNYATAAN PENGGUNAAN KECERDASAN BUATAN (AI)

## SISTEM SIMULASI KONSUMSI ENERGI LISTRIK RUMAH TANGGA BERBASIS TERMINAL

**Disusun oleh:** Anju Alfrido Hutagaol

**Mata Kuliah:** Algoritma dan Pemrograman C

**Program Studi:** Mekatronika dan Kecerdasan Buatan

**Institusi:** Universitas Pendidikan Indonesia Kampus Purwakarta

### 5.1 Komitmen Kejujuran Akademik

Sebagai bentuk keterbukaan dan tanggung jawab akademik dalam menyelesaikan tugas akhir mata kuliah Algoritma dan Pemrograman C, saya menyampaikan pernyataan penggunaan alat bantu kecerdasan buatan (AI) secara jujur sebagai berikut:

> **Pernyataan Penggunaan Alat Bantu Kecerdasan Buatan**
>
> *"Saya menggunakan AI dalam pengerjaan tugas ini. Bantuan yang saya peroleh meliputi diskusi mengenai cara membaca teks masukan yang mengandung spasi menggunakan format scanset pada bahasa C, peninjauan pemisahan fungsi perhitungan agar tidak menumpuk di dalam `main()`, serta perapian susunan dokumen laporan; bagian yang terpengaruh adalah baris pembacaan `namaAlat[i]` pada berkas `main.c` dan tata letak penulisan laporan; kontribusi saya sendiri adalah menentukan topik simulasi konsumsi listrik rumah tangga berdasarkan pengalaman pribadi, menyusun rumus konversi Watt ke kWh serta perkiraan biaya 30 hari, menetapkan ambang batas kategori konsumsi (Rendah $< 2\text{ kWh}$, Sedang $2-5\text{ kWh}$, Tinggi $> 5\text{ kWh}$), menulis kode program lengkap, dan menjalankan seluruh pengujian; serta cara saya memeriksa hasilnya adalah dengan mengompilasi ulang kode memakai GCC di terminal dan mencocokkan semua angka keluaran program dengan hitungan kalkulator secara manual."*

### 5.2 Matriks Interaksi Utama dan Pemeriksaan Mandiri

Selama proses pembuatan program dan penyusunan laporan pendukung, terdapat tiga diskusi utama dengan AI yang membantu penyelesaian kendala teknis sebagaimana dirangkum pada Tabel 1.

**Tabel 1. Ringkasan Interaksi Penggunaan AI dan Pemeriksaan Hasil**

| No. | Topik Diskusi & Bantuan AI | Keputusan & Penyesuaian Mandiri | Cara Memeriksa Hasil | 
| ----- | ----- | ----- | ----- | 
| 1 | **Pembacaan Nama Alat yang Mengandung Spasi:** Menanyakan penyebab input nama perangkat dua kata terpotong pada fungsi `scanf`. | Saya menerapkan format `scanf(" %[^\n]", namaAlat[i]);` dan mengatur ukuran array menjadi `[MAX][50]` supaya nama alat rumah tangga yang panjang bisa tertampung penuh. | Mencoba langsung di terminal dengan mengetik `"Setrika Listrik Uap"` dan memastikan kolom input daya berikutnya tidak terlewati. | 
| 2 | **Pemisahan Fungsi Perhitungan:** Berdiskusi tentang cara memisahkan rumus hitung dari fungsi `main()` memakai tipe `float` dan `void`. | Saya merancang sendiri tiga fungsi terpisah (`hitungEnergi`, `hitungBiaya`, `analisisKonsumsi`) lengkap dengan parameter dan batas kategori ($<2$, $2-5$, $> 5\text{ kWh}$). | Mengompilasi program dengan GCC lalu membandingkan angka kWh dan rupiah di layar terminal dengan hasil hitung manual. | 
| 3 | **Perapian Kerangka Dokumentasi:** Meminta masukan untuk menyusun sistematika laporan teknis, *flowchart*, dan tabel uji coba. | Saya mengisi sendiri studi kasus pengalaman pribadi, menentukan 7 skenario pengujian batas dan kategori, serta menyesuaikan seluruh kalimat agar sesuai isi `main.c`. | Membaca ulang seluruh dokumen untuk memastikan nama fungsi, variabel, dan angka hasil pengujian sesuai dengan kode sumber. | 

Purwakarta, Desember 2026

Mahasiswa yang menyatakan,

**Anju Alfrido Hutagaol**