#include <stdio.h>

int counter = 0;

void pesan(int n) {
    if (n >= 1) {
        counter++;
        printf("  [%d] Ini adalah fungsi rekursif\n", counter);
        pesan(n - 1);
    }
}

int main() {
    int n;

    printf("Masukkan jumlah pengulangan: ");
    scanf("%d", &n);

    printf("Hasil rekursi sebanyak %d kali:\n\n", n);

    pesan(n);

    printf("Selesai. Total pesan: %d\n", n);
    return 0;
}
