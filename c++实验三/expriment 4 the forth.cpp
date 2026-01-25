#include <stdio.h>
#define MAX_SIZE 80

void merge(const int list1[], int size1, const int list2[], int size2, int list3[]) {
    int i = 0, j = 0, k = 0;
    while (i < size1 && j < size2) {
        if (list1[i] < list2[j]) {
            list3[k++] = list1[i++];
        }
        else {
            list3[k++] = list2[j++];
        }
    }
    while (i < size1) {
        list3[k++] = list1[i++];
    }
    while (j < size2) {
        list3[k++] = list2[j++];
    }
}

int main() {
    int list1[MAX_SIZE], list2[MAX_SIZE], list3[MAX_SIZE * 2];
    int size1, size2;
    printf("Enter list1: ");
    scanf("%d", &size1);
    for (int i = 0; i < size1; i++) {
        scanf("%d", &list1[i]);
    }
    printf("Enter list2: ");
    scanf("%d", &size2);
    for (int i = 0; i < size2; i++) {
        scanf("%d", &list2[i]);
    }
    merge(list1, size1, list2, size2, list3);
    printf("The merged list is ");
    for (int i = 0; i < size1 + size2; i++) {
        printf("%d ", list3[i]);
    }
    printf("\n");

    return 0;
}