# DOKUMEN PENGUJIAN PERANGKAT LUNAK

## SISTEM SIMULASI KONSUMSI ENERGI LISTRIK RUMAH TANGGA BERBASIS TERMINAL

**Disusun oleh:** Anju Alfrido Hutagaol

**Mata Kuliah:** Algoritma dan Pemrograman C

**Program Studi:** Mekatronika dan Kecerdasan Buatan

**Institusi:** Universitas Pendidikan Indonesia Kampus Purwakarta

### 3.1 Sasaran Verifikasi dan Lingkungan Uji

Pengujian program dilakukan dengan metode pengujian fungsional (*black-box testing*) untuk memastikan semua rumus hitungan dan percabangan logika berjalan sesuai rencana. Hal-hal yang diuji meliputi ketepatan konversi daya ke satuan kWh, perkalian tarif harian dan proyeksi 30 hari, penentuan kategori konsumsi (Rendah, Sedang, Tinggi), pembacaan nama alat yang mengandung spasi, serta penolakan jika jumlah alat yang dimasukkan berada di luar batas 1 sampai 100. Seluruh pengujian dijalankan memakai kompiler GCC lewat terminal di Visual Studio Code.

### 3.2 Rancangan Kasus Uji dan Hasil Eksekusi

Saya menyiapkan tujuh skenario uji (*test cases*) yang mencakup pemakaian listrik ringan hingga berat, angka tepat di batas ambang kategori, nama barang multi-kata, serta input angka tidak wajar. Rincian data uji dan hasilnya tercantum pada Tabel 1.

**Tabel 1. Hasil Pengujian Fungsional Program Simulasi Konsumsi Listrik**

| No. | Skenario & Data Masukan | Hasil yang Diharapkan | Hasil Aktual di Terminal | Status | Catatan | 
| ----- | ----- | ----- | ----- | ----- | ----- | 
| 1 | **Pemakaian Ringan ($< 2\text{ kWh}$):** Tarif Rp1.444,70; 2 alat: Lampu LED ($15\text{ W}$, $10\text{ jam}$) & Charger HP ($20\text{ W}$, $4\text{ jam}$). | Lampu: $0,15\text{ kWh}$ (Rp216,71); Charger: $0,08\text{ kWh}$ (Rp115,58). Total: $0,23\text{ kWh/hari}$, $6,90\text{ kWh/bln}$. Kategori: Rendah. | Program mencetak rincian tiap alat, total $0,23\text{ kWh/hari}$, perkiraan Rp9.968,43/bln, dan status `Kategori konsumsi: Rendah`. | **Berhasil** | Rumus `hitungEnergi` & cabang `if (energi < 2)` tepat. | 
| 2 | **Pemakaian Menengah ($2 - 5\text{ kWh}$):** Tarif Rp1.500; 2 alat: Kipas Angin ($60\text{ W}$, $10\text{ jam}$) & Kulkas ($120\text{ W}$, $24\text{ jam}$). | Kipas: $0,60\text{ kWh}$; Kulkas: $2,88\text{ kWh}$. Total: $3,48\text{ kWh/hari}$ (Rp5.220/hari). Kategori: Sedang. | Total energi tampil $3,48\text{ kWh/hari}$, biaya bulanan Rp156.600,00, dan status `Kategori konsumsi: Sedang`. | **Berhasil** | Cabang `else if (energi <= 5)` berjalan sesuai aturan. | 
| 3 | **Pemakaian Berat ($> 5\text{ kWh}$):** Tarif Rp1.500; 2 alat: AC 1 PK ($800\text{ W}$, $8\text{ jam}$) & Rice Cooker ($350\text{ W}$, $6\text{ jam}$). | AC: $6,40\text{ kWh}$; Rice Cooker: $2,10\text{ kWh}$. Total: $8,50\text{ kWh/hari}$ ($255,00\text{ kWh/bln}$). Kategori: Tinggi. | Program menampilkan total $8,50\text{ kWh/hari}$, biaya Rp382.500,00/bln, dan status `Kategori konsumsi: Tinggi`. | **Berhasil** | Cabang `else` ($> 5\text{ kWh}$) terpanggil dengan benar. | 
| 4 | **Uji Batas Tepat $2,00$ & $5,00\text{ kWh}$:** Memasukkan beban daya yang menghasilkan total pas di angka $2,00$ dan $5,00\text{ kWh}$. | Kedua nilai batas ($2,00$ dan $5,00\text{ kWh}$) masuk ke dalam kelompok kategori Sedang. | Kedua pengujian menampilkan `Kategori konsumsi: Sedang`. | **Berhasil** | Tanda pembanding `< 2` dan `<= 5` bekerja presisi. | 
| 5 | **Nama Alat Lebih dari Satu Kata:** Mengetikkan nama `"Setrika Listrik Uap"` dan `"TV LED Ruang Tamu"`. | Semua kata pada nama alat terbaca utuh tanpa menggeser kolom input daya di bawahnya. | Nama alat tercetak lengkap di bagian Hasil Simulasi tanpa ada input yang terlewati. | **Berhasil** | Format `scanf(" %[^\n]")` menangani spasi dengan rapi. | 
| 6 | **Validasi Batas Bawah Jumlah Alat:** Memasukkan `jumlahAlat = 0` dan angka negatif `-3`. | Program menolak input tersebut, memunculkan pesan peringatan, lalu berhenti. | Program mencetak `"Jumlah alat tidak valid!"` dan langsung selesai. | **Berhasil** | Pengecekan `jumlahAlat <= 0` mencegah loop kosong. | 
| 7 | **Validasi Batas Atas Kapasitas Array:** Memasukkan `jumlahAlat = 101` (melebihi `MAX 100`). | Program menolak masukan agar tidak melebihi ukuran larik yang disediakan. | Program mencetak `"Jumlah alat tidak valid!"` dan menghentikan eksekusi. | **Berhasil** | Batas kapasitas larik `MAX 100` terjaga aman. | 

### 3.3 Analisis Kelayakan Hasil Pengujian

Dari hasil pengujian ketujuh skenario pada Tabel 1, seluruh kasus uji berjalan lancar dengan status **Berhasil (100%)**. Angka kWh maupun rupiah yang dicetak oleh program cocok dengan hasil hitungan kalkulator manual, input nama perangkat berspasi terbaca utuh, dan validasi batas jumlah alat (1 hingga 100) berhasil mencegah program mengalami *error* saat diberi masukan di luar kapasitas.