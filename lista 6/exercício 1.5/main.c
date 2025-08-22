#include <stdio.h>

int main() {
    FILE *f = fopen("seqinteiros.dat", "r");
    int a[20];
    if (!f) { printf("erro ao abrir seqinteiros.dat\n"); return 0; }
    for (int i = 0; i < 20; i++) if (fscanf(f, "%d", &a[i]) != 1) { printf("erro de leitura\n"); fclose(f); return 0; }
    fclose(f);
    printf("%d %d %d %d %d\n", a[0], a[3], a[8], a[12], a[18]);
    return 0;
}
