#include <stdio.h>

int main() {
    int sayi;

    printf("Bir Sayi Giriniz: ");
    scanf("%d", &sayi);

    if (sayi > 0) {
        printf("Pozitif\n");
    }
    else if (sayi < 0) {
        printf("Negatif\n");
    }
    else {
        printf("Sıfır\n");
    }

    return 0;
}
