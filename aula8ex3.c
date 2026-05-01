#include <stdio.h>

int potencia(int b, int e) {
    if (e == 0) {
    return 1;
    } else {
        return b * potencia(b, e-1);
    }
}
int main() {
    
    printf("%d", potencia(2, 3));
    return 0;
}