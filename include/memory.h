#ifndef MEMORY_H
#define MEMORY_H

#define MAX_FRAMES 10

typedef struct{
	int frame[MAX_FRAMES];
	int size;
}Memory;

void inItMemory(Memory *m, int size);
int isPageInMemory(Memory *m, int page);
void printMemory(Memory *m);

#endif
