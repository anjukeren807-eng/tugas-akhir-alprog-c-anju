
# Sistem Simulasi dan Analisis Konsumsi Energi Listrik Rumah Tangga

## Deskripsi

Program ini merupakan aplikasi berbasis terminal yang dibuat menggunakan bahasa C untuk melakukan simulasi dan analisis konsumsi energi listrik rumah tangga. Program menghitung penggunaan energi listrik berdasarkan daya dan lama penggunaan setiap alat listrik, kemudian menghasilkan estimasi biaya listrik harian dan bulanan.

Project ini dikembangkan sebagai pemenuhan tugas akhir mata kuliah Algoritma dan Pemrograman C.

## Tujuan

- Membantu pengguna mengetahui konsumsi energi listrik setiap alat rumah tangga.
- Menghitung estimasi biaya penggunaan listrik.
- Memberikan informasi total konsumsi energi listrik rumah tangga.
- Membantu pengguna menganalisis penggunaan energi listrik.

## Fitur

- Input tarif listrik per kWh.
- Input data alat listrik rumah tangga.
- Menggunakan struct dan array untuk menyimpan data.
- Menghitung konsumsi energi listrik dalam kWh.
- Menghitung biaya listrik setiap alat.
- Menghitung total konsumsi energi harian dan bulanan.
- Menghitung estimasi biaya listrik harian dan bulanan.
- Mengategorikan konsumsi energi listrik.
- Menambahkan data alat listrik.
- Mengurutkan konsumsi energi menggunakan Selection Sort.
- Mencari data alat menggunakan Sequential Search.
- Validasi masukan pengguna.
- Menu pengelolaan data interaktif.

## Teknologi yang Digunakan

- Bahasa pemrograman C
- GCC Compiler
- Visual Studio Code
- Git dan GitHub

## Struktur Repository

```text
tugas-akhir-alprog-c-anju/
│
├── docs/
│   ├── 01_Usulan_Masalah_Anju.pdf
│   ├── 02_Rancangan_Sistem_Anju.pdf
│   ├── 03_Dokumen_Pengujian_Anju.pdf
│   ├── 04_Catatan_Proses_Anju.pdf
│   ├── 05_Pernyataan_Penggunaan_AI_Anju.pdf
│   └── 06_Laporan_Akhir_Anju.pdf
│
├── src/
│   └── soal.c
│
├── README.md
└── .gitignore
```

## Cara Menjalankan

Pastikan GCC sudah terpasang pada komputer.

Buka terminal pada folder project, kemudian jalankan perintah berikut:

Compile program:

```bash
gcc src/soal.c -o soal.exe
```

Jalankan program pada Windows:

```powershell
.\soal.exe
```

## Algoritma yang Digunakan

1. Selection Sort

   Digunakan untuk mengurutkan alat listrik berdasarkan konsumsi energi dari yang terendah hingga tertinggi.

2. Sequential Search

   Digunakan untuk mencari data alat listrik berdasarkan nama alat yang dimasukkan pengguna.

## Video Presentasi

Link video presentasi:

https://drive.google.com/file/d/1hRpj2ex08L7H5Su-9IX5SFqF-DLRO9R-/view?usp=sharing

## Identitas Pengembang

Nama: Anju Alfrido Hutagaol

NIM: 2600967

Program Studi: Mekatronika dan Kecerdasan Buatan

Universitas: Universitas Pendidikan Indonesia

Kampus: Purwakarta

Mata Kuliah: Algoritma dan Pemrograman C
