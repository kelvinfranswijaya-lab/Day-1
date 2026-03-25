#include <stdio.h>

int main() {
    float N1, N2, N3, N4, NR;
    int pilihan;

    printf("Masukkan 4 nilai ujian:\n");
    printf("Nilai 1: "); scanf("%f", &N1);
    printf("Nilai 2: "); scanf("%f", &N2);
    printf("Nilai 3: "); scanf("%f", &N3);
    printf("Nilai 4: "); scanf("%f", &N4);

    NR = (N1 + N2 + N3 + N4) / 4;

    printf("Rata-rata nilai  : %.2f\n", NR);

    if (NR < 60)
        printf("Status           : Tidak Lulus\n");
    else
        printf("Status           : Lulus\n");

    return 0;
}
