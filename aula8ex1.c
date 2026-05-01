#include <stdio.h>

void lanca(int num) {
    if(num < 1) {
        printf("Decolar!");
    } else {
    printf("%d, ", num);
    lanca(num - 1);
    }
}
int main () {
    int num;
    
    printf("Contagem começa em: ");
    scanf("%d", &num);
    lanca(num);
    
    return 0;
}