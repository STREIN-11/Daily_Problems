// // #include <stdio.h>
// // #include <stdlib.h>
// // int main(){
// //     int row,colom;
// //     printf("Enter Row : ");
// //     scanf("%d",&row);
// //     printf("Enter Coloum : ");
// //     scanf("%d",&colom);
// //     int cons = 1;
// //     for (int i = 0; i < row; i++)
// //     {
// //         for (int j = 0; j < colom; j++)
// //         {
// //             if(cons == 1)
// //                 printf("1");
// //             else
// //                 printf("0");
// //             cons *= -1;
// //         }
// //         printf("\n");     
// //     }
// //     return 0;
// // }

// #include <stdio.h>
// int main()
// {
//     int i, j, n;
//     printf("Enter Value : ");
//     scanf("%d", &n);
//     // upper half of the pattern
//     for(i = 0; i < n; i++) 
//     {
//         for(j = 0; j < (2 * n); j++)
//         { 
//             if(i + j <= n - 1)  // upper left triangle
//                 printf("*");
//             else
//                 printf(" ");
//             if((i + n) <= j)  // upper right triangle
//                 printf("*");
//             else
//                 printf(" ");
//         }
//         printf("\n");
//     }
//     // bottom half of the pattern
//     for(i = 0; i < n; i++)
//     {
//         for(j = 0; j < (2 * n); j++)
//         {
//             if(i >= j)  //bottom left triangle
//                 printf("*");
//             else
//                 printf(" ");
//             if(i >= (2 * n - 1) - j)  // bottom right triangle
//                 printf("*");
//             else
//                 printf(" ");
//         }
//         printf("\n");
//     }
//     return 0;
// }


// #include <stdio.h>
// #include <stdlib.h>
// // *****
// // *   *
// // *   *
// // *   *
// // *****
// int main(){
//     int row,colom;
//     printf("Enter Row : ");
//     scanf("%d",&row);
//     printf("Enter Coloum : ");
//     scanf("%d",&colom);
//     for (int i = 1; i <= row; i++)
//     {
//         for (int j = 1; j <= colom; j++)
//         {
//             if (i==1||i==row || j==1||j==row)
//             {
//                 printf("*");
//             }
//             else
//                 printf(" "); 
//         }
//         printf("\n");
//     }
//     return 0;
// }


// #include <stdio.h>
// #include <stdlib.h>

// //    *****
// //   *****
// //  *****
// // *****
// //*****

// int main(){
//     int row,colom;
//     printf("Enter Row : ");
//     scanf("%d",&row);

//     int count = colom-1;
//     for (int i = 1; i <= row; i++)
//     {
//         for (int j = row-i; j >= 1; j--)
//         {
//             printf(" ");   
//         }
//         for (int i = 1; i <= row; i++)
//         {
//             printf("*");
//         }
//         printf("\n");     
//     }
//     return 0;
// }


// #include <stdio.h>
// #include <stdlib.h>

// // *****
// //  *****
// //   *****
// //    *****
// //     *****
// int main(){
//     int row;
//     printf("Enter Row : ");
//     scanf("%d",&row);
//     for (int i = 1; i <= row; i++)
//     {
//         for (int j = 1; j <= i; j++)
//         {
//             printf(" ");
//         }
//         for (int i = 1; i <= row; i++)
//         {
//             printf("*");
//         }
//         printf("\n");
        
//     }
    

//     return 0;
// }


// #include <stdio.h>
// #include <stdlib.h>
// // 11111
// // 00000
// // 11111
// // 00000
// // 11111
// int main(){
//     int row;
//     printf("Enter : ");
//     scanf("%d",&row);
//     for (int i = 1; i <= row; i++)
//     {
//         for (int j = 1; j <= row; j++)
//         {
//             if (i % 2 == 0)
//                 printf("0");
//             else
//                 printf("1");
            
//         }
//         printf("\n");  
//     }
//     return 0;
// }


