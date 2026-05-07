#include <iostream>
#include <vector>

long long mergeContaInversao(std::vector<int>& v, int esq, int meio, int dir) {
    int n1 = meio - esq + 1;
    int n2 = dir - meio;
    std::vector<int> L(n1), R(n2);

    for (int i = 0; i < n1; i++) L[i] = v[esq + i];
    for (int j = 0; j < n2; j++) R[j] = v[meio + 1 + j];

    int i = 0, j = 0, k = esq;
    long long inv = 0;

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            v[k++] = L[i++];
        } else {
            v[k++] = R[j++];
            inv += (n1 - i);
        }
    }

    while (i < n1) v[k++] = L[i++];
    while (j < n2) v[k++] = R[j++];

    return inv;
}

long long mergeSort(std::vector<int>& v, int esq, int dir) {
    long long inv = 0;
    if (esq < dir) {
        int meio = esq + (dir - esq) / 2;
        inv += mergeSort(v, esq, meio);
        inv += mergeSort(v, meio + 1, dir);
        inv += mergeContaInversao(v, esq, meio, dir);
    }
    return inv;
}