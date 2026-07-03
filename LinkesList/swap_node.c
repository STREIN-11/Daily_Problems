#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};

void print(struct Node *ptr)
{
    while (ptr != NULL)
    {
        printf("%d->", ptr->data);
        ptr = ptr->next;
    }
    printf("NULL\n");
}

void push(struct Node** head,int data)
{
    struct Node *new = (struct Node *)malloc(sizeof(struct Node));
    new->data = data;
    new->next = (*head);
    (*head) = new;
}
void swap(struct Node*ptr,int n,int m){
    struct Node* top = ptr;
    int len = 0;
    while (top != NULL) {
        top = top->next;
        len++;
    }
}


int main(){
    struct Node *head = NULL;

    return 0;
}
