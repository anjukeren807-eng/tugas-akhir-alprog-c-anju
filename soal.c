
#include <stdio.h>

#define MAX 100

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

int main() {
    int jumlahAlat;
    int i;

    char namaAlat[MAX][50];
    float daya[MAX];
    float jam[MAX];
    float energi[MAX];
    float biaya[MAX];

    float totalEnergi = 0;
    float totalBiaya = 0;
    float tarif;

    printf("====================================\n");
    printf(" SIMULASI KONSUMSI ENERGI LISTRIK\n");
    printf("          RUMAH TANGGA\n");
    printf("====================================\n");

    printf("Masukkan tarif listrik per kWh: Rp");
    scanf("%f", &tarif);

    printf("Masukkan jumlah alat listrik: ");
    scanf("%d", &jumlahAlat);

    if (jumlahAlat <= 0 || jumlahAlat > MAX) {
        printf("Jumlah alat tidak valid!\n");
        return 0;
    }

    for (i = 0; i < jumlahAlat; i++) {
        printf("\nAlat listrik ke-%d\n", i + 1);

        printf("Nama alat: ");
        scanf(" %[^\n]", namaAlat[i]);

        printf("Daya alat (Watt): ");
        scanf("%f", &daya[i]);

        printf("Lama penggunaan per hari (jam): ");
        scanf("%f", &jam[i]);

        energi[i] = hitungEnergi(daya[i], jam[i]);
        biaya[i] = hitungBiaya(energi[i], tarif);

        totalEnergi += energi[i];
        totalBiaya += biaya[i];
    }

    printf("\n====================================\n");
    printf("          HASIL SIMULASI\n");
    printf("====================================\n");

    for (i = 0; i < jumlahAlat; i++) {
        printf("\nAlat: %s\n", namaAlat[i]);
        printf("Konsumsi energi: %.2f kWh/hari\n", energi[i]);
        printf("Biaya listrik: Rp%.2f/hari\n", biaya[i]);
    }

    printf("\n====================================\n");
    printf("          ANALISIS TOTAL\n");
    printf("====================================\n");

    printf("Total energi per hari : %.2f kWh\n", totalEnergi);
    printf("Total biaya per hari : Rp%.2f\n", totalBiaya);
    printf("Total energi per bulan: %.2f kWh\n", totalEnergi * 30);
    printf("Estimasi biaya per bulan: Rp%.2f\n", totalBiaya * 30);

    printf("\n");
    analisisKonsumsi(totalEnergi);

    printf("====================================\n");

    return 0;
}
