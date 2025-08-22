#include <stdio.h>

int main() {
    FILE *fi = fopen("seqinteiros.dat", "r");
    FILE *fo = fopen("razaofib.dat", "w");
    int a[20];
    if (!fi || !fo) { printf("erro ao abrir arquivo\n"); if (fi) fclose(fi); if (fo) fclose(fo); return 0; }
    for (int i = 0; i < 20; i++) if (fscanf(fi, "%d", &a[i]) != 1) { printf("erro de leitura\n"); fclose(fi); fclose(fo); return 0; }
    fclose(fi);
    for (int i = 1; i < 20; i++) {
        double r = a[i-1] != 0 ? (double)a[i] / a[i-1] : 0.0;
        fprintf(fo, "%.6f%c", r, i == 19 ? '\n' : ' ');
    }
    fclose(fo);
    printf("gravado em razaofib.dat\n");
    return 0;
}
