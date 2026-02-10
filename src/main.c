#include<stdio.h>
#include "replacement.h"
#include "utils.h"

int main(){
	int pages[50];
	int n;
	int frames;
	int choice;

	printf("WELCOME TO MY PROJECT \n");
	printf("PROJECT: MEMORY MANAGEMENT SUMULATOR\n");

	readPages(pages, &n);

	printf("Enter number of frames : ");
	scanf("%d",&frames);

	printf("\n PAGE REPLACEMENT ALGORITHMS\n");

	printf("FIFO Page Faults : %d\n", fifo(pages,n,frames));
	printf("LRU Page Faults: %d\n",lru(pages, n, frames));
	printf("Optimal Page Faults : %d\n", optimal(pages, n, frames));


	return 0;
}

	
