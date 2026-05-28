#include <stdio.h>
#include <stdlib.h>

void Merge(int vet[], int inicio, int meio, int fim) {
    int i, j, k;
    int n1 = meio - inicio + 1;
    int n2 = fim - meio;

    int *esq = (int*)malloc(sizeof(int) * n1);
    int *dir = (int*)malloc(sizeof(int) * n2);

    for(i = 0; i < n1; i++) {
        esq[i] = vet[inicio + i];
    }

    for(j = 0; j < n2; j++) {
        dir[j] = vet[meio + 1 + j];
    }

    i = 0, j = 0, k = inicio;

    while(i < n1 &&  j < n2) {
        if(esq[i] <= dir[j]) {
            vet[k++] = esq[i++];
        } else {
            vet[k++] = dir[j++];
        }
    }

    while(i < n1) {
        vet[k++] = esq[i++];
    }

    while(j < n2) {
        vet[k++] = dir[j++];
    }

    free(esq);
    free(dir);
}

void MergeSort(int vet[], int inicio, int fim) {
    if(inicio < fim) {
        int meio = inicio + (fim - inicio) / 2;
        MergeSort(vet, inicio, meio);
        MergeSort(vet, meio + 1, fim);
        Merge(vet, inicio, meio, fim);
    }
}

int* sortArray(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;
    MergeSort(nums, 0, numsSize-1);
    return nums;
}

int main() {
    int *nums = (int*)malloc(sizeof(int)*6);
    int returnSize;

    nums[0] = 3;
    nums[1] = 13;
    nums[2] = 7;
    nums[3] = 5;
    nums[4] = 11;
    nums[5] = 2;

    nums = sortArray(nums, 6, &returnSize);

    printf("Vetor Ordenado:\n\t");
        for(int i = 0; i < 6; i++) {
            printf("%d ", nums[i]);
        }

    return 0;
}
