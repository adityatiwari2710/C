#include<stdio.h>
int main(){
     int n;
     scanf("%d",&n);
     int a[n],i,j=0;
     for ( i = 0; i<n; i++)
     {
        scanf("%d",&a[i]);
     }
     for(i=0;i<n;i++){
     if(a[i]!=0){
        a[j]=a[i];
        j++;
     }
    }
     while(j<n){
        a[j]=0;
        j++;
     }
     for(j=0;j<n;j++){
        printf("%d ",a[j]);

     }   
    return 0;
}
    