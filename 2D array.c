#include<stdio.h>
// int main(){
//     int n=3,m=3,i,j;
//     int a[n][m];
//     for(i=0;i<n;i++){
//         for (j=0;j<m;j++){
//             scanf("%d",&a[i][j]);
//         }
        
//     }
//     for(i=0;i<n;i++){
//         for (j=0;j<m;j++){
//             printf("%d ",a[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }

// Create an array of 10 numbers. Verify using pointer arithmetic that (ptr+2) points to the third element where ptr is a pointer pointing to the first element of the
// array.

int main(){
    int a[10]={1,2,3,4,5,6,7,8,9,10};
    int *ptr;
    ptr = &a[0];
    printf("%d\n",*ptr);
    ptr=ptr+2;
    printf("%d",*ptr);
    return 0;
}