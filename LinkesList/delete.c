#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node* next;
};
struct Node* head = NULL;

void print(struct Node* head){
    printf("Data: ");
    while (head != NULL)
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

void delete(int pos){
    struct Node* temp = head;
    if (pos == 0){
        head = head->next;
        temp->next = NULL;
        free(temp);
    }
    else{
        for (int i = 0; i < pos-1; i++)
        {
            temp = temp->next;
        }
        struct Node* del = temp->next;
        temp->next = temp->next->next;
        del->next = NULL;
        free(del);      
    }
}

int main(int argc, char const *argv[]){
    int size,data,ch,pos,time;
    printf("Enter Size : ");
    scanf("%d",&size);
    printf("Enter Data : ");
    for (int i = 0; i < size; i++)
    {
        scanf("%d",&data);
        head = create(head,data);
    }
    printf("Want to delete 1.YES,  2.NO");
    scanf("%d",&ch);
    if (ch == 1)
    {
        printf("How Much Element : ");
        scanf("%d",&time);
        printf("Enter Position : ");
        for (int i = 0; i < time; i++)
        {
            scanf("%d",&pos);
            delete(pos);
        } 
        print(head);  
    }
    return 0;
}
