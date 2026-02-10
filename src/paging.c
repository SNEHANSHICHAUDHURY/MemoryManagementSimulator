#include "paging.h"


void inItPageTable(PageTableEntry pt[], int n){
	for(int i = 0; i<n; i++){
		pt[i].page_no = i;
		pt[i].frame_no = -1;
		pt[i].valid = 0;
	}
}


int findPage(PageTableEntry pt[], int n, int page){
	if(page>=n)
		return -1;
	if(pt[page].valid)
		return pt[page].frame_no;
	return -1;
}


void updatePageTable(PageTableEntry pt[], int page,int frame){
	pt[page].valid = 1;
	pt[page].frame_no = frame;
}
 

void invalidatePage(PageTableEntry pt[], int page) {
    pt[page].valid = 0;
    pt[page].frame_no = -1;
}




