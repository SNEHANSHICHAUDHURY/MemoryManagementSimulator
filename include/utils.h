#ifndef UTILS_H
#define UTILS_H


void readPages(int pages[], int *n);


void printFrames(int frames[], int size);


int findNextUse(int pages[], int n, int currentIndex, int page);

#endif
