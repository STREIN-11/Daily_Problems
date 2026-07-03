#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void cal(int *arr){
    int j=0,k=0;
    int l = strlen(arr);
    for (int i = 0; i < l; i++)
    {
        if (arr[i] == '(')
        {
            j++;
        }
        else if (arr[i] == ')')
        {
            k++;
        }
        
        
    }
    
}

int main(){
    char arr[100];
    gets(arr);
    puts(arr);
    return 0;
}
