#include <stdio.h>

int f(int M, int N) {
    if (M < N) return M * M + f(M + 1, N);
    return M * M;
}

int main() {
    int M, N;

    printf("   (Rekursif - Dari Kiri)        \n");
    printf("Masukkan nilai M (awal): ");
    scanf("%d", &M);
    printf("Masukkan nilai N (akhir): ");
    scanf("%d", &N);

    printf("Rentang    : %d sampai %d\n", M, N);
    printf("Total jumlah kuadrat: %d\n", f(M, N));
    return 0;
}
