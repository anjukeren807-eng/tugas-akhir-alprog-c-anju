# CATATAN PROSES PENGEMBANGAN PROGRAM

## SISTEM SIMULASI KONSUMSI ENERGI LISTRIK RUMAH TANGGA BERBASIS TERMINAL

**Disusun oleh:** Anju Alfrido Hutagaol

**Mata Kuliah:** Algoritma dan Pemrograman C

**Program Studi:** Mekatronika dan Kecerdasan Buatan

**Institusi:** Universitas Pendidikan Indonesia Kampus Purwakarta

Catatan ini merangkum perjalanan pengerjaan tugas akhir mata kuliah Algoritma dan Pemrograman C dari awal penentuan ide masalah, penyusunan fungsi dan larik, sampai tahap uji coba akhir. Setiap bagian menjelaskan apa yang dikerjakan, keputusan desain yang diambil, serta kendala teknis yang ditemui di lapangan.

### 4.1 Fase 1: Perumusan Masalah dan Desain Rumus (Hari ke-1)

* **Pekerjaan yang dilakukan:** Memilih topik simulasi pemakaian listrik rumah tangga karena relevan dengan kebutuhan sehari-hari dalam memantau boros tidaknya barang elektronik. Saya menyusun rumus konversi Watt ke kWh, perkiraan biaya harian serta bulanan (30 hari), dan menentukan tiga batasan kategori konsumsi harian (Rendah $< 2\text{ kWh}$, Sedang $2-5\text{ kWh}$, Tinggi $> 5\text{ kWh}$).

* **Keputusan yang diambil:** Memakai beberapa larik sejajar (*parallel arrays*) berkapasitas 100 data lewat konstanta `#define MAX 100` supaya program sanggup menampung daftar barang elektronik satu rumah penuh tanpa kekurangan ruang simpan.

### 4.2 Fase 2: Implementasi Modular dan Pengaturan Input String (Hari ke-2)

* **Pekerjaan yang dilakukan:** Menulis kode program di dalam berkas `main.c` dengan memisahkan tiga fungsi pembantu di luar fungsi utama, yakni `hitungEnergi()`, `hitungBiaya()`, dan `analisisKonsumsi()`.

* **Kendala dan perbaikan:** Saat mencoba mengetikkan nama perangkat yang memakai spasi seperti `"Kipas Angin"`, perintah `scanf("%s", ...)` ternyata hanya mengambil kata pertama saja dan membuat kolom input daya terlewati. Saya kemudian mengubah format pembacaannya menjadi `scanf(" %[^\n]", namaAlat[i]);` agar sisa karakter di *buffer* bersih dan nama alat terbaca satu baris penuh.

### 4.3 Fase 3: Validasi Batas Larik dan Pengujian Skenario (Hari ke-3)

* **Pekerjaan yang dilakukan:** Menambahkan pengecekan syarat `jumlahAlat <= 0 || jumlahAlat > MAX` sebelum masuk ke perulangan input, merapikan tampilan keluaran di terminal dengan garis pembatas (`=`), serta menjalankan tujuh skenario pengujian.

* **Kendala dan perbaikan:** Pada versi awal sebelum diberi validasi, memasukkan jumlah alat `0` atau angka minus membuat program langsung meloncat mencetak total `0,00 kWh` tanpa peringatan apa pun. Setelah ditambahkan percabangan validasi di awal `main()`, program langsung memberi pesan kesalahan dan berhenti dengan aman.

**Tabel 1. Ringkasan Tahapan Pengembangan Program Simulasi Konsumsi Listrik**

| Tahap Pengerjaan | Fokus Aktivitas | Hasil Utama yang Dicapai | 
| ----- | ----- | ----- | 
| **Fase 1 (Perencanaan)** | Menentukan masalah, rumus kWh & biaya, serta ambang kategori. | Dokumen usulan masalah dan penetapan batas kapasitas `#define MAX 100`. | 
| **Fase 2 (Pengkodean)** | Membuat fungsi terpisah dan pengaturan pembacaan array sejajar. | Fungsi `hitungEnergi`, `hitungBiaya`, `analisisKonsumsi` selesai serta perbaikan input spasi. | 
| **Fase 3 (Finalisasi & Uji)** | Menambah validasi batas jumlah alat, merapikan tampilan terminal, dan uji coba. | Kode final `main.c` terkompilasi bersih tanpa peringatan (*warning*) dan lulus 7 kasus uji. | 