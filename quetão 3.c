#include <stdio.h>

int main() {
    int valor, c100, c50, c20, c10, c5, c2;
    scanf("%d", &valor);

    if (valor % 2 != 0 && valor % 5 != 0) {
        printf("Nao pode ser pago exatamente\n");
        return 0;
    }

    c100 = valor / 100;
    valor %= 100;
    c50 = valor / 50;
    valor %= 50;
    c20 = valor / 20;
    valor %= 20;
    c10 = valor / 10;
    valor %= 10;
    c5 = valor / 5;
    valor %= 5;
    c2 = valor / 2;

    printf("100: %d\n50: %d\n20: %d\n10: %d\n5: %d\n2: %d\n", c100, c50, c20, c10, c5, c2);
    return 0;
}
