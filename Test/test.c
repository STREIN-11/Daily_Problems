// // #include <stdio.h>

// // void findElement(int arr[], int size, int key)
// // {
// // 	// loop to traverse array and search for key
// // 	for (int i = 0; i < size; i++) {
// // 		if (arr[i] == key) {
// // 			printf("Element found at position: %d", (i + 1));
// // 			break;
// // 		}
// // 	}
// // }

// // int main() {
// // 	int arr[] = { 1, 2, 3, 4, 5, 6 };

// // 	int n = sizeof(arr)/sizeof(int);

// // 	int key;
// //     printf("Enter Value want to find : ");
// //     scanf("%d",&key);

// // 	findElement(arr, n, key);

// // 	return 0;
// // }

// // #include <stdio.h>
// // #include <stdlib.h>
// // int main()
// // {
// //     int a, b, sum = 0;
// //     char ar;
// //     printf("Enter Symbol : ");
// //     scanf(" %c", &ar);
// //     printf("Enter 1st Number : ");
// //     scanf("%d", &a);
// //     printf("Enter 2nd Number : ");
// //     scanf("%d", &b);
// //     switch (ar)
// //     {
// //     case '+':
// //         sum = a + b;
// //         printf("The Sum is : %d\n", sum);
// //         main();
// //     case '-':
// //         sum = a - b;
// //         printf("The Subtract is : %d\n", sum);
// //         main();
// //     case '*':
// //         sum = a * b;
// //         printf("The Multification is : %d\n", sum);
// //         main();
// //     case '/':
// //         sum = a / b;
// //         printf("The Devide is : %d\n", sum);
// //         main();
// //     }

// //     return 0;
// // }

// // #include <stdio.h>
// // int main()
// // {
// //     int
// //         a[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
// //     *p = a;
// //     printf("\n%d:%d", p[7], p[a[7]]);
// // }
// // #include<stdio.h>
// //  int main() {
// //     int x; x=10, 20, 30;
// //     printf("%d",x);
// //     return 0;
// //     }
// #include "windows.h"

// #include "vfw.h"

// #include <cstdio>

// #pragma comment(lib, "Vfw32.lib")

// // ********************************** //
// int main()
// {

//   // create the preview window
//   HWND hCam = capCreateCaptureWindow (
//    L"hoven",
//    WS_CHILD,
//    0, 0, 0, 0,
//    ::GetDesktopWindow(), 0);

//   // connect to the first camera
//   // for other cameras try index
//   // 1, 2, in place of the 0 below
//   if(capDriverConnect(hCam, 0))
//   {

//     capFileSaveDIB(hCam, L"shot.bmp");

//     // the screenshot is in the current
//     // directory, usually the same
//     // where the exe is created by
//     // your compiler
//     printf("Saved as shot.bmp!");

//   }

//   else
//   {

//     printf("Check camera?");

//   }

//   DestroyWindow(hCam);

//   return 0;

// }



#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node* next;
};
struct Node* head=NULL;
void create(int data){
    struct Node* new = (struct Node*)malloc(sizeof(struct Node));
    struct Node* ptr;
    if(new == NULL)
    {
        printf("Unable to allocate memory.");
    }
    else{
    new->data = data;
    if(head==NULL){
        new->next = NULL;
        head = new;
    }
    else{
        ptr = head;
        while(ptr->next!=NULL){
            ptr = ptr->next;
        }
        ptr->next = new;
        new->next = NULL;
    }
    }
}



void print(struct Node* head){
    while (head!=NULL)
    {
        printf("%d->",head->data);
        head = head->next;
    }
    printf("NULL");
}

int main(int argc, char const *argv[]){
    int size,data;
    printf("Enter Size : ");
    scanf("%d",&size);
    printf("Enter Data : ");
    for (int i = 0; i < size; i++)
    {
        scanf("%d",&data);
        create(data);
    }
    print(head);
    

    return 0;
}

