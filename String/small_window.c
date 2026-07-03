// Input:
// S = "timetopractice"
// P = "toc"
// Output: 
// toprac
// Explanation: "toprac" is the smallest
// substring in which "toc" can be found.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void cal(char arr[],char p[]){
    for (int i = 0; i < strlen(arr); i++)
    {
        if (arr[i] == p)
        {
            printf("Found");
        }
        
    }
    
}

int main(){
    int size;
    char* ptr;
    char arr[100];
    char p[100];
    scanf("%s",&arr);
    printf("Enter Character : ");
    scanf("%s",&p);
    cal(arr,p);


    return 0;
}
