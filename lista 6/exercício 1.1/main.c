#include <stdio.h>

int main() {
    FILE *f = fopen("palavra.dat", "r");
    char s[256];
    if (!f) { printf("erro ao abrir palavra.dat\n"); return 0; }
    if (fscanf(f, "%255s", s) != 1) { printf("erro de leitura\n"); fclose(f); return 0; }
    fclose(f);
    printf("palavra = %s\n", s);
    return 0;
}
