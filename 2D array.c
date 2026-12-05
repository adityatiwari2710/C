#include<stdio.h>
int main(){
    int n=3,m=3,i,j;
    int a[n][m];
    for(i=0;i<n;i++){
        for (j=0;j<m;j++){
            scanf("%d",&a[i][j]);
        }
        
    }
    for(i=0;i<n;i++){
        for (j=0;j<m;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    return 0;
}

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

// Write a program to create an array of 10 integers and store multiplication table of
// 5 in it.
int main(){
    int a[10];
    int i;
    for(i=0;i<10;i++){
        a[i]=5*(i+1);
    }
    for(i=0;i<10;i++){
        printf("%d\n",a[i]);
    }
    return 0;
}

// write a program which counts positive integers in an array
int main(){
    int a[10]={1,4,-10,-9,-2,9,5,-6,7,-100};
    int i,c=0;
    for(i=0;i<10;i++){
        if(a[i]<0){
            c++;
        }

    }
    printf("%d",c);
    return 0;
}

// write a c program to reverse the array using functions
void rev(int b[],int n){
    for(int j = 0;j<=n/2;j++){
        int temp = b[j];
        b[j]=b[n-j-1];
        b[n-j-1]=temp;
 }
 for(int j = 0;j<n;j++){
     printf("%d ",b[j]);
     
}
}

int main(){
    int a[5]={1,2,3,4,5};
    rev(a,5);
    return 0;
}

// Create an array of size 3 × 10 containing multiplication tables of the numbers 2,7 and 9 respectively.
int main(){
    int i,j;
    int a[3][10]; 
    for(i=0;i<3;i++){
        for(j=0;j<10;j++){
            if(i==0){
        a[i][j]= 2*(j+1);
        }

        else if(i==1){
      a[i][j]= 7*(j+1);
        }

        else
        {
            a[i][j]= 9*(j+1);
        }
    }
    }
    for(i=0;i<3;i++){
        for(j=0;j<10;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }

}

// Create an 3D arrya and print the address of its elements in increasing order

int main(){
    int a[3][3][3];
    int i,j,k;
    for(i=0;i<3;i++){
    for(j=0;j<3;j++){
         for(k=0;k<3;k++){
            printf("%d ", &a[i][j][k]);

         }
    }

    }
    return 0;
}