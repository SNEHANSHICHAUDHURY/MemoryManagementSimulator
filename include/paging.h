#ifndef PAGING_H
#define PAGING_H

#define MAX_PAGES 50
typedef struct{
	int page_no;
	int frame_no;
	int valid;
}PageTableEntry;

void inItPageTable(PageTableEntry pt[], int n);
int findPage(PageTableEntry pt[], int n, int page);
void updatePageTable(PageTableEntry pt[], int page, int frame);
void invalidatePage(PageTableEntry pt[], int page);


#endif
