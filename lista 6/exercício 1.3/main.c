#include <stdio.h>

int main() {
    FILE *f = fopen("real.dat", "r");
    double x;
    if (!f) { printf("erro ao abrir real.dat\n"); return 0; }
    if (fscanf(f, "%lf", &x) != 1) { printf("erro de leitura\n"); fclose(f); return 0; }
    fclose(f);
    printf("real = %.6f\n", x);
    return 0;
}
