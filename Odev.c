#include <stdio.h>

int main() {
    
    int dizi[5] = {10, 20, 30, 40, 50}; 
    int aranan_sayi;
    int bulundu = 0; (0 = false, 1 = true)
    int i;

    
    printf("Bir sayi girin: ");
    scanf("%d", &aranan_sayi);

    
    for(i = 0; i < 5; i++) {
        if(dizi[i] == aranan_sayi) {
            bulundu = 1; 
            break; 
        }
    }

     
    if(bulundu == 1) {
        printf("True\n");
    } else {
        printf("False\n");
    }

    return 0;
}
