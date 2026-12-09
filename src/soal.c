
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

void prosesData() {
    int i;

    for (i = 0; i < jumlahAlat; i++) {
        dataAlat[i].energi =
            hitungEnergi(dataAlat[i].daya, dataAlat[i].jam);

        dataAlat[i].biaya =
            hitungBiaya(dataAlat[i].energi, tarif);
    }
}

void tambahAlat() {
    if (jumlahAlat >= 20) {
        printf("\nKapasitas data sudah penuh!\n");
        return;
    }

    printf("\nAlat listrik ke-%d\n", jumlahAlat + 1);

    printf("Nama alat: ");
    scanf(" %49[^\n]", dataAlat[jumlahAlat].nama);

    printf("Daya alat (Watt): ");
    if (scanf("%f", &dataAlat[jumlahAlat].daya) != 1 ||
        dataAlat[jumlahAlat].daya <= 0) {
        printf("Input daya tidak valid!\n");
        while (getchar() != '\n');
        return;
    }

    printf("Lama penggunaan per hari (jam): ");
    if (scanf("%f", &dataAlat[jumlahAlat].jam) != 1 ||
        dataAlat[jumlahAlat].jam <= 0 ||
        dataAlat[jumlahAlat].jam > 24) {
        printf("Input waktu tidak valid!\n");
        while (getchar() != '\n');
        return;
    }

    dataAlat[jumlahAlat].energi =
        hitungEnergi(dataAlat[jumlahAlat].daya,
                     dataAlat[jumlahAlat].jam);

    dataAlat[jumlahAlat].biaya =
        hitungBiaya(dataAlat[jumlahAlat].energi, tarif);

    jumlahAlat++;

    printf("Data alat berhasil ditambahkan!\n");
}

void tampilkanData() {
    int i;
    float totalEnergi = 0;
    float totalBiaya = 0;

    if (jumlahAlat == 0) {
        printf("\nBelum ada data alat listrik!\n");
        return;
    }

    prosesData();

    printf("\n====================================\n");
    printf("          HASIL SIMULASI\n");
    printf("====================================\n");

    for (i = 0; i < jumlahAlat; i++) {
        printf("\nAlat: %s\n", dataAlat[i].nama);
        printf("Konsumsi energi: %.2f kWh/hari\n",
               dataAlat[i].energi);
        printf("Biaya listrik: Rp%.2f/hari\n",
               dataAlat[i].biaya);

        totalEnergi += dataAlat[i].energi;
        totalBiaya += dataAlat[i].biaya;
    }

    printf("\n====================================\n");
    printf("          ANALISIS TOTAL\n");
    printf("====================================\n");

    printf("Total energi per hari : %.2f kWh\n",
           totalEnergi);

    printf("Total biaya per hari : Rp%.2f\n",
           totalBiaya);

    printf("Total energi per bulan: %.2f kWh\n",
           totalEnergi * 30);

    printf("Estimasi biaya per bulan: Rp%.2f\n",
           totalBiaya * 30);

    printf("\n");
    analisisKonsumsi(totalEnergi);

    printf("====================================\n");
}

void urutkanData() {
    int i, j, indeksMin;
    struct AlatListrik sementara;

    if (jumlahAlat == 0) {
        printf("\nBelum ada data untuk diurutkan!\n");
        return;
    }

    prosesData();

    for (i = 0; i < jumlahAlat - 1; i++) {
        indeksMin = i;

        for (j = i + 1; j < jumlahAlat; j++) {
            if (dataAlat[j].energi <
                dataAlat[indeksMin].energi) {
                indeksMin = j;
            }
        }

        sementara = dataAlat[i];
        dataAlat[i] = dataAlat[indeksMin];
        dataAlat[indeksMin] = sementara;
    }

    printf("\nData berhasil diurutkan berdasarkan konsumsi energi!\n");
    printf("Urutan dari konsumsi terendah ke tertinggi.\n");

    for (i = 0; i < jumlahAlat; i++) {
        printf("%d. %s - %.2f kWh/hari\n",
               i + 1,
               dataAlat[i].nama,
               dataAlat[i].energi);
    }
}

void cariAlat() {
    char namaCari[50];
    int i;
    int ditemukan = 0;

    if (jumlahAlat == 0) {
        printf("\nBelum ada data untuk dicari!\n");
        return;
    }

    printf("\nMasukkan nama alat yang dicari: ");
    scanf(" %49[^\n]", namaCari);

    prosesData();

    for (i = 0; i < jumlahAlat; i++) {
        if (strcmp(dataAlat[i].nama, namaCari) == 0) {
            printf("\nData alat ditemukan!\n");
            printf("Nama alat: %s\n", dataAlat[i].nama);
            printf("Daya alat: %.2f Watt\n",
                   dataAlat[i].daya);
            printf("Lama penggunaan: %.2f jam/hari\n",
                   dataAlat[i].jam);
            printf("Konsumsi energi: %.2f kWh/hari\n",
                   dataAlat[i].energi);
            printf("Biaya listrik: Rp%.2f/hari\n",
                   dataAlat[i].biaya);

            ditemukan = 1;
            break;
        }
    }

    if (ditemukan == 0) {
        printf("Alat listrik tidak ditemukan!\n");
    }
}

void menuUtama() {
    int pilihan;

    do {
        printf("\n====================================\n");
        printf("       MENU PENGELOLAAN DATA\n");
        printf("====================================\n");
        printf("1. Tambah Data Alat Listrik\n");
        printf("2. Tampilkan Data dan Analisis\n");
        printf("3. Urutkan Konsumsi Energi\n");
        printf("4. Cari Alat Listrik\n");
        printf("5. Keluar\n");
        printf("====================================\n");
        printf("Pilih menu: ");

        if (scanf("%d", &pilihan) != 1) {
            printf("Pilihan harus berupa angka!\n");
            while (getchar() != '\n');
            pilihan = 0;
            continue;
        }

        switch (pilihan) {
            case 1:
                tambahAlat();
                break;

            case 2:
                tampilkanData();
                break;

            case 3:
                urutkanData();
                break;

            case 4:
                cariAlat();
                break;

            case 5:
                printf("\nTerima kasih telah menggunakan program!\n");
                break;

            default:
                printf("\nPilihan tidak tersedia!\n");
        }

    } while (pilihan != 5);
}

int main() {
    int i;
    float totalEnergi = 0;
    float totalBiaya = 0;

    printf("====================================\n");
    printf(" SIMULASI KONSUMSI ENERGI LISTRIK\n");
    printf("          RUMAH TANGGA\n");
    printf("====================================\n");

    printf("Masukkan tarif listrik per kWh: Rp");
    if (scanf("%f", &tarif) != 1 || tarif <= 0) {
        printf("Tarif listrik tidak valid!\n");
        return 0;
    }

    printf("Masukkan jumlah alat listrik: ");
    if (scanf("%d", &jumlahAlat) != 1 ||
        jumlahAlat <= 0 || jumlahAlat > 20) {
        printf("Jumlah alat tidak valid!\n");
        return 0;
    }

    for (i = 0; i < jumlahAlat; i++) {
        printf("\nAlat listrik ke-%d\n", i + 1);

        printf("Nama alat: ");
        scanf(" %49[^\n]", dataAlat[i].nama);

        printf("Daya alat (Watt): ");
        if (scanf("%f", &dataAlat[i].daya) != 1 ||
            dataAlat[i].daya <= 0) {
            printf("Input daya tidak valid!\n");
            return 0;
        }

        printf("Lama penggunaan per hari (jam): ");
        if (scanf("%f", &dataAlat[i].jam) != 1 ||
            dataAlat[i].jam <= 0 ||
            dataAlat[i].jam > 24) {
            printf("Input waktu tidak valid!\n");
            return 0;
        }
    }

    prosesData();

    printf("\n====================================\n");
    printf("          HASIL SIMULASI\n");
    printf("====================================\n");

    for (i = 0; i < jumlahAlat; i++) {
        printf("\nAlat: %s\n", dataAlat[i].nama);
        printf("Konsumsi energi: %.2f kWh/hari\n",
               dataAlat[i].energi);
        printf("Biaya listrik: Rp%.2f/hari\n",
               dataAlat[i].biaya);

        totalEnergi += dataAlat[i].energi;
        totalBiaya += dataAlat[i].biaya;
    }

    printf("\n====================================\n");
    printf("          ANALISIS TOTAL\n");
    printf("====================================\n");

    printf("Total energi per hari : %.2f kWh\n",
           totalEnergi);

    printf("Total biaya per hari : Rp%.2f\n",
           totalBiaya);

    printf("Total energi per bulan: %.2f kWh\n",
           totalEnergi * 30);

    printf("Estimasi biaya per bulan: Rp%.2f\n",
           totalBiaya * 30);

    printf("\n");
    analisisKonsumsi(totalEnergi);

    printf("====================================\n");

    menuUtama();

    return 0;
}
