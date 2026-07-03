#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node* next;
};
struct Node* head = NULL;
void print(struct Node* head){
    printf("Data : ");
    while (head!=NULL)
    {
        printf("%d->",head->data);
        head = head->next;
    }
    printf("NULL");
}

struct Node* create(struct Node* head,int data){
    struct Node* new = (struct Node*)malloc(sizeof(struct Node));
    new->data = data;
    new->next = head;
    head = new;
}
void delete (struct Node* head,int pos){
    struct Node* temp = head; 
    if (pos == 0) {
        printf("\nElement deleted is : %d\n", temp->data);
        head = head->next; 
        temp->next = NULL;
        free(temp); 
    }
    else {
        for (int i = 0; i < pos - 1; i++) {
            temp = temp->next;
        }
        struct Node* del= temp->next; 
        temp->next = temp->next->next;
        printf("\nElement deleted is : %d\n", del->data);
        del->next = NULL;
        free(del);
    }
}

int main(int argc, char const *argv[]){
    for (int i = 0; i < 6; i++)
    {
        head = create(head,i);
    }
    delete(head,3);
    print(head);
    return 0;
}
