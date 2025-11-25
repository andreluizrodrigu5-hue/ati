#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secreto, palpite;
    srand(time(NULL));
    secreto = rand() % 100 + 1;

    do {
        scanf("%d", &palpite);
        if (palpite == secreto) printf("Parabens, voce acertou!\n");
        else if (palpite > secreto) printf("Muito alto, tente um numero menor!\n");
        else printf("Muito baixo, tente um numero maior!\n");
    } while (palpite != secreto);

    return 0;
}
