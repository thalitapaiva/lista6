#include <stdio.h>

int main() {
    FILE *fi = fopen("seqinteiros.dat", "r");
    FILE *fo = fopen("diferencas.dat", "w");
    int a[20];
    if (!fi || !fo) { printf("erro ao abrir arquivo\n"); if (fi) fclose(fi); if (fo) fclose(fo); return 0; }
    for (int i = 0; i < 20; i++) if (fscanf(fi, "%d", &a[i]) != 1) { printf("erro de leitura\n"); fclose(fi); fclose(fo); return 0; }
    fclose(fi);
    for (int i = 0; i < 19; i++) fprintf(fo, "%d%c", a[i+1] - a[i], i == 18 ? '\n' : ' ');
    fclose(fo);
    printf("gravado em diferencas.dat\n");
    return 0;
}
