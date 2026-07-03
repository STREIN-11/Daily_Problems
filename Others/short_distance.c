#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

void cal(char *arr,char *word,int size){
    word[strlen(word)-1] = 0;
    int i;
    for (i = 0; i < strlen(word); i++)
    {
        word[i] = tolower(word[i]);
    }
    for (i = 0; i < size; i++)
    {
        if (strcmp(arr[i],word) == 0)
        {
            printf("Found");
            break;
        }
        
    }
    
    


}



int main(){
    int size;
    int i;
    char word[100];
    printf("Enter Size : ");
    scanf("%d",&size);
    char arr[100][100];
    printf("Enter Array Element : ");
    for (i = 0; i < size; i++)
    {
        scanf("%s",arr[i]);
    }
    printf("Enter Word 1 : ");
    scanf("%s",word);
    cal(arr[i],word,size);
    
    

    return 0;
}
