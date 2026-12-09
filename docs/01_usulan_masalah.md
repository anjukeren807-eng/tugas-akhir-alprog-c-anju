# USULAN MASALAH TUGAS AKHIR INDIVIDU
## SISTEM SIMULASI KONSUMSI ENERGI LISTRIK DAN ESTIMASI BIAYA RUMAH TANGGA BERBASIS TERMINAL

**Program Studi:** Mekatronika dan Kecerdasan Buatan  
**Institusi:** Universitas Pendidikan Indonesia Kampus Purwakarta  
**Disusun oleh:** Anju Alfrido Hutagaol  
**Mata Kuliah:** Algoritma dan Pemrograman C  

---

### Bagian 1. Profil Pengguna dan Situasi Lapangan
Program ini ditujukan bagi penghuni rumah tangga maupun mahasiswa yang tinggal di kos dengan meteran listrik mandiri, baik yang memakai sistem token prabayar maupun tagihan pascabayar. Jika dilihat dari kebiasaan sehari-hari di tempat tinggal, dalam satu rumah atau kamar kos biasanya ada sekitar lima sampai sepuluh barang elektronik yang menyala rutin setiap hari, mulai dari lampu kamar, kipas angin, *rice cooker*, *charger* HP, sampai dispenser atau kulkas.

### Bagian 2. Isu Utama dan Praktik yang Berjalan
Selama ini, pemakaian daya listrik (kWh) dan perkiraan biaya harian maupun bulanan jarang sekali dihitung secara rinci untuk tiap barang elektronik. Kebanyakan orang baru sadar listriknya boros ketika pulsa token tiba-tiba berbunyi lebih cepat dari biasanya atau saat tagihan bulanan melonjak. Karena tidak ada catatan hitungan per alat, penghuni rumah jadi bingung menentukan perangkat mana yang paling banyak menyedot listrik dan belum punya patokan apakah pemakaian hariannya masih wajar atau sudah berlebihan.

### Bagian 3. Temuan Empiris dan Pengalaman Pribadi
Dari pengalaman saya sendiri saat mengatur pengeluaran listrik di tempat tinggal, token listrik sering terasa cepat sekali habis padahal alat yang dipakai terlihat biasa saja. Sebelumnya saya tidak pernah menghitung berapa total Watt dikali jam pemakaian dari setiap barang yang dicolokkan ke stopkontak. Pernah suatu waktu, kebiasaan membiarkan *rice cooker* tetap dalam mode penghangat seharian ditambah pemakaian pemanas air membuat jatah token bulanan membengkak tanpa disadari alat mana penyebab utamanya.

### Bagian 4. Konsep Solusi dan Nilai Guna
Untuk mengatasi masalah tersebut, saya merancang program simulasi konsumsi energi listrik berbasis terminal menggunakan bahasa C dengan menu pengelolaan data interaktif. Cara kerjanya sederhana: pengguna cukup memasukkan tarif listrik per kWh yang berlaku, lalu menginput daftar alat listrik beserta besaran daya (Watt) dan lama pemakaiannya per hari (jam). Program akan langsung menghitung energi (kWh) serta biaya harian tiap alat, menjumlahkan total harian dan perkiraan sebulan (30 hari), mengelompokkan tingkat pemakaiannya ke dalam tiga kategori seperti pada Tabel 1, serta menyediakan menu untuk menambah alat baru, mengurutkan konsumsi energi dari terendah ke tertinggi, dan mencari data alat tertentu.

**Tabel 1. Pembagian Kategori Konsumsi Energi Listrik Harian**

| Kategori Konsumsi | Batasan Total Energi Harian | Saran Tindak Lanjut |
| :--- | :--- | :--- |
| **Rendah** | Total energi < 2,00 kWh/hari | Pemakaian listrik tergolong hemat; pertahankan kebiasaan penggunaan saat ini. |
| **Sedang** | Total energi 2,00 - 5,00 kWh/hari | Pemakaian masih dalam batas wajar; tetap perhatikan alat berdaya menengah. |
| **Tinggi** | Total energi > 5,00 kWh/hari | Pemakaian sudah cukup boros; kurangi jam nyala perangkat yang berdaya besar. |

### Bagian 5. Ruang Lingkup dan Keterbatasan
* Program ini bekerja sebagai alat hitung simulasi di terminal dan tidak terhubung langsung ke sensor fisik meteran PLN di lapangan.
* Perkiraan biaya bulanan dihitung memakai patokan standar 30 hari dengan tarif tetap per kWh yang diketik langsung oleh pengguna.
* Semua data perangkat yang diinput hanya tersimpan sementara di memori utama (RAM) selama program masih berjalan, dengan kapasitas maksimal 20 perangkat (`dataAlat[20]`).

### Bagian 6. Desain Struktur Data, Fungsi, dan Alur Iterasi
1. **Struktur Data:** Memakai tipe data bentukan `struct AlatListrik` yang dikelompokkan dalam array `dataAlat[20]` untuk menyimpan atribut `nama` (`char[50]`), `daya` (`float`), `jam` (`float`), `energi` (`float`), dan `biaya` (`float`) dalam satu kesatuan objek data.
2. **Pemecahan Fungsi:** Memisahkan rumus hitungan ke dalam fungsi `hitungEnergi()` dan `hitungBiaya()` yang mengembalikan nilai `float`, serta prosedur `analisisKonsumsi()`, `prosesData()`, `tambahAlat()`, `tampilkanData()`, `urutkanData()`, `cariAlat()`, dan `menuUtama()` bertipe `void`.
3. **Alur Perulangan dan Menu:** Menggunakan perulangan terhitung (`for`) untuk memproses data setiap barang elektronik serta perulangan `do-while` yang dipadukan dengan `switch-case` untuk navigasi menu interaktif.
