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
} Node;

Node *head = NULL;
Node *new_node;

char *memory_request = NULL;


void __initHeap(){

    memory_request = sbrk(4096);
    if (memory_request == (void*)-1){
        printf("Error: sbrk failed\n");
        exit(1);
    }

    new_node = (Node *)memory_request;
    new_node->next = head;
    head = new_node;

}

void *myMalloc(size_t size){

    char *node = memory_request;
    size_t header = *(size_t *)node;

    int allocated = header & 0x1;
    size_t node_size = header & ~0x7;

    if (node_size == 0){return NULL;}

    /*
    while (head != NULL){
        if (head->size >= size && )
        
    }
    */
}


int main(){

    void *before_sbrk = sbrk(0);
    printf("Before init: %p\n", before_sbrk);



    __initHeap();
    myMalloc(sizeof(struct Node));

    void *after_sbrk = sbrk(0);
    printf("After init: %p\n", after_sbrk);

    long difference = (char*)after_sbrk - (char*)before_sbrk;
    printf("Heap grew by: %ld bytes\n", difference);

}