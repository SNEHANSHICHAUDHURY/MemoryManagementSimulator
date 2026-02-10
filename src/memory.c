#include<stdio.h>
#include "memory.h"

void inItMemory(Memory *m,int size){
	m->size = size;
	for(int i = 0; i< size;i++){
		m->frame[i] = -1;
	}
}

int isPageInMemory(Memory *m,int page){
	for(int i = 0; i<m->size ;i++){
		if(m->frame[i]==page){
			return 1;
		}
	}
	return 0;
}

void printMemory(Memory *m){
	for(int i = 0; i<m->size; i++){
		printf("%d",m->frame[i]);
	}
	printf("\n");
}


