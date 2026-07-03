#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node* next;
};
struct Node* head = NULL;

struct Node* creeate(struct Node* head,int data){
    struct Node* new = (struct Node*)malloc(sizeof(struct Node));
    new->data = data;
    new->next = head;
    head = new;
}
void print(struct Node* head){
    printf("List : ");
    while (head != NULL)
    {
        printf("%d->",head->data);
        head = head->next;
    }
    
    printf("NULL");  
}

int main(int argc, char const *argv[]){

    return 0;
}
