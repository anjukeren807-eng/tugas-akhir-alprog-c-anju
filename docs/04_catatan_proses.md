# CATATAN PROSES PENGEMBANGAN PROGRAM
## SISTEM SIMULASI KONSUMSI ENERGI LISTRIK RUMAH TANGGA BERBASIS TERMINAL

**Program Studi:** Mekatronika dan Kecerdasan Buatan  
**Disusun oleh:** Anju Alfrido Hutagaol  
**Mata Kuliah:** Algoritma dan Pemrograman C  
**Institusi:** Universitas Pendidikan Indonesia Kampus Purwakarta  

---

Catatan ini merangkum perjalanan pengerjaan tugas akhir mata kuliah Algoritma dan Pemrograman C dari awal penentuan ide masalah, perancangan struktur data `struct`, penambahan fitur pengelolaan data interaktif (menu, pengurutan, pencarian), sampai tahap uji coba akhir.

### 4.1 Fase 1: Perumusan Masalah dan Desain Rumus (Hari ke-1)
* **Pekerjaan yang dilakukan:** Memilih topik simulasi pemakaian listrik rumah tangga karena relevan dengan kebutuhan sehari-hari dalam memantau boros tidaknya barang elektronik. Saya menyusun rumus konversi Watt ke kWh, perkiraan biaya harian serta bulanan (30 hari), dan menentukan tiga batasan kategori konsumsi harian (`Rendah < 2 kWh`, `Sedang 2-5 kWh`, `Tinggi > 5 kWh`).
* **Keputusan yang diambil:** Menggunakan tipe data bentukan `struct AlatListrik` dengan kapasitas array 20 unit (`struct AlatListrik dataAlat[20]`) agar setiap atribut perangkat (`nama`, `daya`, `jam`, `energi`, `biaya`) terkelompok rapi dalam satu objek data yang mudah diolah.

### 4.2 Fase 2: Implementasi Modular dan Pengaturan Input String (Hari ke-2)
* **Pekerjaan yang dilakukan:** Menulis kode program di dalam berkas `main.c` dengan memisahkan fungsi perhitungan (`hitungEnergi()`, `hitungBiaya()`), pemrosesan (`prosesData()`), dan analisis kategori (`analisisKonsumsi()`).
* **Kendala dan perbaikan:** Saat mengetikkan nama perangkat yang memakai spasi seperti `"Kipas Angin"`, perintah `scanf("%s", ...)` hanya mengambil kata pertama saja dan membuat kolom input daya terlewati. Saya mengubah format pembacaannya menjadi `scanf(" %49[^\n]", ...)` agar seluruh nama alat terbaca satu baris penuh dan tetap aman dari *buffer overflow*. Selain itu, ditambahkan validasi batas jam pemakaian `jam <= 0 || jam > 24`.

### 4.3 Fase 3: Penambahan Menu Interaktif, Sorting, Searching, dan Validasi Buffer (Hari ke-3)
* **Pekerjaan yang dilakukan:** Mengembangkan program dari sekadar simulasi satu kali jalan menjadi sistem pengelolaan data berbasis menu (`menuUtama()`) dengan fitur tambah data (`tambahAlat()`), tampilkan analisis (`tampilkanData()`), urutkan konsumsi energi menggunakan *Selection Sort* (`urutkanData()`), dan cari alat menggunakan *Linear Search* (`cariAlat()`).
* **Kendala dan perbaikan:** Pada pengujian awal menu interaktif, memasukkan huruf alih-alih angka pada pilihan menu atau input daya/jam menyebabkan perulangan `do-while` berputar terus tanpa henti (*infinite loop*). Kendala ini diatasi dengan memeriksa nilai kembalian `scanf(...) != 1` yang diikuti pembersihan *input buffer* melalui `while (getchar() != '\n');`.

**Tabel 1. Ringkasan Tahapan Pengembangan Program Simulasi Konsumsi Listrik**

| Tahap Pengerjaan | Fokus Aktivitas | Hasil Utama yang Dicapai |
| :--- | :--- | :--- |
| **Fase 1 (Perencanaan)** | Menentukan masalah, rumus kWh & biaya, ambang kategori, serta desain `struct AlatListrik`. | Dokumen usulan masalah dan penetapan struktur data array of struct berkapasitas 20 perangkat. |
| **Fase 2 (Pengkodean Inti)** | Membuat fungsi perhitungan terpisah, pembacaan string berspasi, serta validasi daya dan jam (≤ 24 jam). | Fungsi `hitungEnergi`, `hitungBiaya`, `prosesData`, dan `analisisKonsumsi` selesai serta aman dari *buffer overflow*. |
| **Fase 3 (Fitur Menu & Uji)** | Menambahkan `menuUtama`, `tambahAlat`, `urutkanData` (*Selection Sort*), `cariAlat` (*Linear Search*), dan pembersihan *buffer*. | Kode final `main.c` terkompilasi bersih tanpa peringatan (*warning*) dan lulus 10 kasus uji fungsional. |
