#include<stdio.h>

int main(void) {
    int cislo;
    int digit_count = 0;
    int sucet = 0;
    
    printf("Zadaj cislo");
    scanf("%d", &cislo);
    
    while (cislo != 0) {
        int posledna_cislica = cislo % 10;
        cislo = cislo / 10;
        sucet = sucet + posledna_cislica;
        printf("%d %d\n", cislo, posledna_cislica);
    
    digit_count++;
    }
    
    
    printf("Pocet všetkýchcislic je: %d\n", digit_count);
    printf("Sucet všetkých číslic je: %d\n", sucet);
    
    return 0;
}
