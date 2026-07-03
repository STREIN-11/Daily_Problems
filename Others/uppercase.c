#include <stdio.h>

void functionupper(char s[]){
     int i=0;
     while (s[i]!='\0')
     {
          if (s[i] >= 'a' && s[i] <= 'z')
          {
               s[i] = s[i]-32;
          }
          i++;   
     }
}

int main()
{
     char str[100];
     printf("Enter a string to convert it into upper case : \n");
     gets(str);
     functionupper(str); // calling functionupper
     printf("Result is \"%s\"\n", str);
     return 0;
}