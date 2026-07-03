#include <stdio.h>
#include <stdlib.h>

void cal(char c,char p){
    int d;
    d = printf("%c",c);
    printf("R : %d",d);

}

int main(int argc, char const *argv[]){
    char c,p;
    printf("Enter First String : ");
    scanf("%s",&c);
    printf("Enter 2nd String : ");
    scanf("%s",&p);
    cal(c,p);

    return 0;
}
