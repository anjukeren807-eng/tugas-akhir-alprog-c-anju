# DOKUMEN PENGUJIAN PERANGKAT LUNAK
## SISTEM SIMULASI KONSUMSI ENERGI LISTRIK RUMAH TANGGA BERBASIS TERMINAL

**Program Studi:** Mekatronika dan Kecerdasan Buatan  
**Disusun oleh:** Anju Alfrido Hutagaol  
**Mata Kuliah:** Algoritma dan Pemrograman C  
**Institusi:** Universitas Pendidikan Indonesia Kampus Purwakarta  

---

### 3.1 Sasaran Verifikasi dan Lingkungan Uji
Pengujian program dilakukan dengan metode pengujian fungsional (*black-box testing*) untuk memastikan seluruh perhitungan matematis, struktur data `struct AlatListrik`, validasi masukan, dan fitur menu pengelolaan data berjalan sesuai rancangan. Hal-hal yang diuji meliputi ketepatan konversi daya ke satuan kWh, proyeksi biaya 30 hari, klasifikasi kategori konsumsi (Rendah, Sedang, Tinggi), validasi batas kapasitas 1 hingga 20 perangkat serta durasi maksimal 24 jam/hari, pengurutan konsumsi (*Selection Sort*), dan pencarian nama perangkat (*Linear Search*). Seluruh pengujian dijalankan memakai kompiler GCC lewat terminal di Visual Studio Code.

### 3.2 Rancangan Kasus Uji dan Hasil Eksekusi
Disiapkan sepuluh skenario uji (*test cases*) yang mencakup simulasi kategori beban listrik, uji nilai ambang batas, validasi masukan tidak wajar, serta pengujian seluruh opsi pada menu interaktif. Rincian data uji dan hasilnya tercantum pada Tabel 1.

**Tabel 1. Hasil Pengujian Fungsional Program Simulasi Konsumsi Listrik**

| No. | Skenario & Data Masukan | Hasil yang Diharapkan | Hasil Aktual di Terminal | Status | Catatan |
| :--- | :--- | :--- | :--- | :--- | :--- |
| 1 | **Pemakaian Ringan (< 2 kWh):** Tarif Rp1.444,70; 2 alat: Lampu LED (15 W, 10 jam) & Charger HP (20 W, 4 jam). | Lampu: 0,15 kWh (Rp216,71); Charger: 0,08 kWh (Rp115,58). Total: 0,23 kWh/hari, 6,90 kWh/bln. Kategori: Rendah. | Program mencetak rincian tiap alat, total 0,23 kWh/hari, perkiraan Rp9.968,43/bln, dan status `Kategori konsumsi: Rendah`. | **Berhasil** | Rumus `hitungEnergi` & cabang `if (energi < 2)` tepat. |
| 2 | **Pemakaian Menengah (2 - 5 kWh):** Tarif Rp1.500; 2 alat: Kipas Angin (60 W, 10 jam) & Kulkas (120 W, 24 jam). | Kipas: 0,60 kWh; Kulkas: 2,88 kWh. Total: 3,48 kWh/hari (Rp5.220/hari). Kategori: Sedang. | Total energi tampil 3,48 kWh/hari, biaya bulanan Rp156.600,00, dan status `Kategori konsumsi: Sedang`. | **Berhasil** | Cabang `else if (energi <= 5)` berjalan sesuai aturan. |
| 3 | **Pemakaian Berat (> 5 kWh):** Tarif Rp1.500; 2 alat: AC 1 PK (800 W, 8 jam) & Rice Cooker (350 W, 6 jam). | AC: 6,40 kWh; Rice Cooker: 2,10 kWh. Total: 8,50 kWh/hari (255,00 kWh/bln). Kategori: Tinggi. | Program menampilkan total 8,50 kWh/hari, biaya Rp382.500,00/bln, dan status `Kategori konsumsi: Tinggi`. | **Berhasil** | Cabang `else` (> 5 kWh) terpanggil dengan benar. |
| 4 | **Uji Batas Tepat 2,00 & 5,00 kWh:** Memasukkan beban daya yang menghasilkan total pas di angka 2,00 dan 5,00 kWh. | Kedua nilai batas (2,00 dan 5,00 kWh) masuk ke dalam kelompok kategori Sedang. | Kedua pengujian menampilkan `Kategori konsumsi: Sedang`. | **Berhasil** | Tanda pembanding `< 2` dan `<= 5` bekerja presisi. |
| 5 | **Nama Alat Berspasi & Validasi Durasi (> 24 jam):** Mengetikkan "Setrika Listrik Uap" lalu mencoba input jam `25` dan `-2`. | Nama alat terbaca utuh tanpa menggeser input berikutnya; input jam > 24 atau ≤ 0 ditolak dengan pesan error. | Nama terbaca penuh; jam `25` dan `-2` memunculkan `Input waktu tidak valid!`. | **Berhasil** | Format `scanf(" %49[^\n]")` dan syarat `jam > 24` bekerja baik. |
| 6 | **Validasi Batas Jumlah Alat (≤ 0 & > 20):** Memasukkan `jumlahAlat = 0`, `-3`, dan `21`. | Program menolak masukan di luar rentang 1–20 dengan pesan peringatan lalu berhenti. | Program mencetak `Jumlah alat tidak valid!` dan menghentikan eksekusi dengan aman. | **Berhasil** | Batas kapasitas array `dataAlat[20]` terjaga aman. |
| 7 | **Menu 1 (Tambah Data Alat Listrik):** Menambahkan perangkat baru "Dispenser" (300 W, 5 jam) lewat menu utama. | Data baru tersimpan pada indeks berikutnya, `jumlahAlat` bertambah, dan pesan konfirmasi tampil. | Tampil `Data alat berhasil ditambahkan!` dan data muncul saat Menu 2 dipilih. | **Berhasil** | Fungsi `tambahAlat()` memperbarui array `struct` dengan benar. |
| 8 | **Menu 3 (Urutkan Konsumsi Energi):** Memilih opsi 3 pada daftar alat acak (AC 6,40 kWh, Lampu 0,15 kWh, Kulkas 2,88 kWh). | Daftar alat terurut dari konsumsi terendah ke tertinggi (0,15 -> 2,88 -> 6,40 kWh/hari). | Tercetak urutan: 1. Lampu (0,15), 2. Kulkas (2,88), 3. AC (6,40 kWh/hari). | **Berhasil** | Algoritma *Selection Sort* pada `urutkanData()` berjalan akurat. |
| 9 | **Menu 4 (Cari Alat Listrik):** Mencari nama alat yang terdaftar ("Kulkas") dan yang tidak terdaftar ("Mesin Cuci"). | Pencarian "Kulkas" menampilkan detail daya, jam, kWh, dan biaya; "Mesin Cuci" menampilkan pesan tidak ditemukan. | Detail lengkap Kulkas tampil; pencarian "Mesin Cuci" mencetak `Alat listrik tidak ditemukan!`. | **Berhasil** | Pencarian linear (`strcmp`) dan penanda `ditemukan` akurat. |
| 10 | **Validasi Input Huruf pada Pilihan Menu:** Mengetikkan karakter huruf `"abc"` saat diminta memilih menu `1-5`. | Program tidak mengalami *infinite loop*, menampilkan peringatan angka, dan kembali menampilkan menu. | Tampil `Pilihan harus berupa angka!` dan *buffer* bersih untuk input berikutnya. | **Berhasil** | Pemeriksaan `scanf("%d") != 1` dan `while (getchar() != '\n')` efektif. |

### 3.3 Analisis Kelayakan Hasil Pengujian
Dari hasil pengujian kesepuluh skenario pada Tabel 1, seluruh kasus uji berjalan lancar dengan status **Berhasil (100%)**. Angka kWh maupun rupiah cocok dengan perhitungan manual, validasi kapasitas array (`1–20`) dan batas durasi (`≤ 24` jam) mencegah masukan tidak wajar, serta seluruh fitur pengelolaan data interaktif (tambah, tampil, urutkan, dan cari) beroperasi secara stabil tanpa kesalahan kompilasi maupun *runtime*.
