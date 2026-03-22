#include <stdio.h>

int main() {
    float pokokPinjaman, bungaPerTahun, totalPinjaman, cicilanPerBulan;
    int tenorBulan;

    printf("Masukkan Pokok Pinjaman (Rp): ");
    scanf("%f", &pokokPinjaman);
    printf("Masukkan Bunga per Tahun (%%): ");
    scanf("%f", &bungaPerTahun);
    printf("Masukkan Tenor (Bulan): ");
    scanf("%d", &tenorBulan);

    float totalBunga = pokokPinjaman * (bungaPerTahun / 100.0) * (tenorBulan / 12.0);
    totalPinjaman = pokokPinjaman + totalBunga;
    cicilanPerBulan = totalPinjaman / tenorBulan;

    printf("\n--- RINCIAN KREDIT ---\n");
    printf("Total Bunga       : Rp %.2f\n", totalBunga);
    printf("Total Harus Bayar : Rp %.2f\n", totalPinjaman);
    printf("Angsuran per Bulan: Rp %.2f selama %d bulan\n", cicilanPerBulan, tenorBulan);

    return 0;
}