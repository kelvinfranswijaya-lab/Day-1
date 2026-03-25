#include <stdio.h>

int main() {
    int n;

    printf("Masukkan jumlah pengulangan: ");
    scanf("%d", &n);

    printf("Hasil pengulangan sebanyak %d kali:\n\n", n);

    for (int i = 1; i <= n; i++) {
        printf("  [%d] Ini adalah fungsi iteratif\n", i);
    }

    printf("Selesai. Total pesan: %d\n", n);
    return 0;
}
