#include<stdio.h>
#include "replacement.h"
#include "memory.h"
#include "paging.h"


int fifo(int pages[], int n, int frames){
	Memory mem;
	PageTableEntry pt[MAX_PAGES];

	inItMemory(&mem, frames);
	inItPageTable(pt,MAX_PAGES);

	int faults = 0;
	int index = 0;

	for(int i = 0; i<n; i++){
		if(findPage(pt,MAX_PAGES, pages[i])== -1){
			faults++;

			if(mem.frame[index] != -1)
				invalidatePage(pt, mem.frame[index]);

			mem.frame[index] = pages[i];
			updatePageTable(pt, pages[i], index);

			index = (index+1) % frames;

		}
	}

	return faults;
}



int lru(int pages[],  int n, int frames){
	Memory mem;
	PageTableEntry pt[MAX_PAGES];
	int lastUsed[MAX_FRAMES];

	inItMemory(&mem, frames);
	inItPageTable(pt, MAX_PAGES);
	
	for(int i=0; i<frames; i++)
		lastUsed[i] = -1;

	int fault = 0;
	int time = 0;


	for(int i=0; i<n; i++){
		int frame = findPage(pt, MAX_PAGES, pages[i]);

		if(frame != -1){
			lastUsed[frame] = time++;
		}else{
			fault++;

			int emptyFrame = -1;
			for(int j = 0; j < frames; j++){
				if(mem.frame[j] == -1){
					emptyFrame = j;
					break;
				}
			}


			int lruIndex;
			if(emptyFrame != -1){
				lruIndex = emptyFrame;
			}else{
				lruIndex = 0;
			        for(int j=1; j<frames; j++)
				    if(lastUsed[j]< lastUsed[lruIndex])
					lruIndex = j;
			

			
			invalidatePage(pt, mem.frame[lruIndex]);
			}
		

			mem.frame[lruIndex] = pages[i];
			updatePageTable(pt, pages[i], lruIndex);
			lastUsed[lruIndex] = time++;
		}
	}

	return fault;
}



int optimal(int pages[], int n, int frames){
	Memory mem;
	PageTableEntry pt[MAX_PAGES];

	inItMemory(&mem, frames);
	inItPageTable(pt, MAX_PAGES);

	int faults = 0;

	for(int i=0; i<n; i++){
		if(findPage(pt, MAX_PAGES, pages[i])!=-1)
			continue;

		faults++;

		int emptyFrame = -1;
		for(int j = 0; j<frames; j++){
			if(mem.frame[j] == -1){
				emptyFrame = j;
				break;
			}
		}

		int replaceIndex;
		if(emptyFrame != -1){
			replaceIndex = emptyFrame;
		}
		else{
			int farthest = -1;
			replaceIndex = 0;

			for(int j = 0; j<frames; j++){
				int k;
				for( k = i+1; k<n;k++){
					if(mem.frame[j] == pages[k])
						break;
				}

				if(k == n){
					replaceIndex = j;
					break;
				}

				if(k>farthest){
					farthest = k;
					replaceIndex = j;
				}
			}

			invalidatePage(pt, mem.frame[replaceIndex]);
		}


		mem.frame[replaceIndex] = pages[i];
		updatePageTable(pt, pages[i], replaceIndex);
	}
	

	return faults;
}








