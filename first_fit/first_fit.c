#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>
#include <unistd.h>

void __initHeap();

/*

Last bit in the Node will be used to check
if the Node is allocated using bitwise operations

Node->size = Node->size & ~1; Mark Node Not allocated
Node->size = Node->size | 1; Mark Node Allocated

*/

typedef struct Node{
    size_t size;
    struct Node *next;
    int free;

} Node;

Node *head = NULL;

/*
void __initHeap(){

    void *memory_request = sbrk(4096);
    if (memory_request == (void*)-1){
        printf("Error: sbrk failed\n");
        exit(1);
    }

    head = (Node *)memory_request;
    head->size = 4096 - sizeof(Node);
    head->next = NULL;
    
}
*/

void *myMalloc(size_t size){

    size = (size + 7) & ~7;

    Node *prev = NULL;
    Node *current = head;

    while (current) {

        

    }


    
}


int main(){

    void *before_sbrk = sbrk(0);
    printf("Before init: %p\n", before_sbrk);



    __initHeap();

    void *after_sbrk = sbrk(0);
    printf("After init: %p\n", after_sbrk);

    long difference = (char*)after_sbrk - (char*)before_sbrk;
    printf("Heap grew by: %ld bytes\n", difference);

}