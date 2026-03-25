#include <stdio.h>

int main() {
    int M, N, sum = 0;

    printf("     (Metode Iteratif)           \n");
    printf("Masukkan nilai M (awal): ");
    scanf("%d", &M);
    printf("Masukkan nilai N (akhir): ");
    scanf("%d", &N);

    printf("Proses perhitungan:\n");
    for (int i = M; i <= N; i++) {
        printf("  %d^2 = %d\n", i, i * i);
        sum += i * i;
    }

    printf("Rentang    : %d sampai %d\n", M, N);
    printf("Total jumlah kuadrat: %d\n", sum);
    return 0;
}
