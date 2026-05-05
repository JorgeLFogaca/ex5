#include <stdio.h>

void merge(int a[], int n1, int b[], int n2, int resultado[]) {
    int i = 0, j = 0, k = 0;

    // Enquanto houver elementos nos dois vetores
    while (i < n1 && j < n2) {
        if (a[i] < b[j]) {
            resultado[k] = a[i];
            i++;
        } else {
            resultado[k] = b[j];
            j++;
        }
        k++;
    }

    // Copia o restante de A (se houver)
    while (i < n1) {
        resultado[k] = a[i];
        i++;
        k++;
    }

    // Copia o restante de B (se houver)
    while (j < n2) {
        resultado[k] = b[j];
        j++;
        k++;
    }
}

int main() {
    int norte[] = {20, 40, 60};
    int sul[]   = {10, 30, 50, 70};
    int resultado[7];

    merge(norte, 3, sul, 4, resultado);

    printf("Vetor final ordenado:\n");
    for (int i = 0; i < 7; i++) {
        printf("%d ", resultado[i]);
    }

    return 0;
}
