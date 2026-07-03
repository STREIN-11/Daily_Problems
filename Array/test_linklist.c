#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};
struct Node* head=NULL;
// Insert at the beganing
struct Node* insertionAtFirst(struct Node* head , int data){
    struct Node* ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;
    ptr->next = head;
    head = ptr;
}

// insert at the end;
void last(int data){
    struct Node* new = (struct Node*)malloc(sizeof(struct Node));
    struct Node* ptr;
    if(new == NULL)
    {
        printf("Unable to allocate memory.");
    }
    else{
    new->data = data;
    if(head==NULL){
        new->next = NULL;
        head = new;
    }
    else{
        ptr = head;
        while(ptr->next!=NULL){
            ptr = ptr->next;
        }
        ptr->next = new;
        new->next = NULL;
    }
    }
}
void print(struct Node* head){
    printf("Result : ");
    while (head != NULL){
        printf("%d->", head->data);
        head = head->next;
    }
    printf("NULL");
}

int main(){
    int size,data;
    printf("Enter Size : ");
    scanf("%d",&size);
    printf("Enter Data : ");
    for(int i=0;i<size;i++){
        scanf("%d",&data);
        last(data);
    }
    print(head);
    return 0;
}