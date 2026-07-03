#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void print(char *(*arr)[100],int len){
    for(int k = 0; k < len; k++){
        printf("%s", arr[k]);
    }
    
}

void cal(char (*arr)[100], int len){
    char* temp;
    int j = len-1;
    for (int i = 0; i < j; i++)
    {
        temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        j--;
    }
    

}
int main(){
    int size;
    printf("Enter Size : ");
    scanf("%d",&size);
    char* arr[size][size];
    printf("Enter Arrays : ");
    for (int i = 0; i < size; i++)
    {
        scanf("%s",&arr[i]);
    }
    int len = sizeof(arr) / sizeof(arr[0]);
    cal(arr,size);
    // print(arr,size);
    // printf("R : %d",len);
    for(int k = 0; k < size; k++){
        printf("%s", arr[k]);
    }


    return 0;
}

