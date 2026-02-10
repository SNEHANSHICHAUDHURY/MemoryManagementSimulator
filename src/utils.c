#include <stdio.h>
#include "utils.h"

void readPages(int pages[], int *n) {
    printf("Enter number of page references: ");
    scanf("%d", n);

    printf("Enter page reference string:\n");
    for (int i = 0; i < *n; i++)
        scanf("%d", &pages[i]);
}

void printFrames(int frames[], int size) {
    for (int i = 0; i < size; i++)
        printf("%d ", frames[i]);
    printf("\n");
}

int findNextUse(int pages[], int n, int currentIndex, int page) {
    for (int i = currentIndex + 1; i < n; i++)
        if (pages[i] == page)
            return i;
    return -1; 
}

