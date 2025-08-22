#include <stdio.h>

int main() {
    FILE *f = fopen("inteiro.dat", "r");
    int x;
    if (!f) { printf("erro ao abrir inteiro.dat\n"); return 0; }
    if (fscanf(f, "%d", &x) != 1) { printf("erro de leitura\n"); fclose(f); return 0; }
    fclose(f);
    printf("inteiro = %d\n", x);
    return 0;
}
