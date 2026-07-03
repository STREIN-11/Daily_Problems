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

void push(struct Node** ptr, int data)
{
    struct Node *newnode = (struct Node *)malloc(sizeof(struct Node));
    newnode->data = data;
    newnode->next = (*ptr);
    (*ptr) = newnode;
}

void printmiddle(struct Node *head)
{
    struct Node *second = head;
    struct Node *first = head;
    if (head != NULL)
    {
        while (first != NULL && first->next != NULL)
        {
            first = first->next->next;
            second = second->next;
        }
        printf("The Middle Element is : [%d]\n\n",second->data);
    }
}

int main()
{
    struct Node *head = NULL;
    int n,dataa;
    printf("How many Times : ");
    scanf("%d",&n);
    for (int i = 0; i < 5; i++)
    {
        printf("Enter Data : ");
        scanf("%d",&dataa);
        push(&head, dataa);
    }
    print(head);
    printmiddle(head);
    

    return 0;
}
