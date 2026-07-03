// #include <stdio.h>
// #include <string.h>
// int main(){
//     char p[20];
//     char *s = "string";
//     int length =  strlen(s);
//     for (int i = 0; i < length; i++)
//     {
//         // p[i] = s[length - i];
//         printf("%s",p);
//     }
//     // printf("%s",p);
    

//     return 0;
// }


// #include <stdio.h>
// #include <stdlib.h>
// int main(){
//     int row,colom;
//     printf("Enter Row : ");
//     scanf("%d",&row);
//     printf("Enter Coloum : ");
//     scanf("%d",&colom);
//     int cons = 1;
//     for (int i = 0; i < row; i++)
//     {
//         for (int j = 0; j < colom; j++)
//         {
//             if(cons == 1)
//                 printf("1");
//             else
//                 printf("0");
//             cons *= -1;
//         }
//         printf("\n");     
//     }
//     return 0;
// }

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
int main(){

char book[5][100] = {"donusum" , "korluk" , "satranc" };
char input[100];

printf("Enter a book name: ");
fgets(input, 100, stdin);
input[strlen(input)-1] = 0;


for(int i=0; i< strlen(input); i++){
    input[i] = tolower(input[i]);
}

for(int i=0; i<3; i++){
    if(strcmp(book[i], input)==0){
        printf("Found input  string at book list.\n");
        break;
    }
}

if(i>=3){
    printf("The input string was not found.\n");
}
}