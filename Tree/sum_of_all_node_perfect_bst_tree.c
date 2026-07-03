#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node* left,* right;
};
struct Node* create(int data){
    struct Node* new = (struct Node*)malloc(sizeof(struct Node*));
    new->data = data;
    new->left = neww->right = NULL;
}


int main(){

return 0;
}