#include<stdio.h>
int main(){
    int i,n;
    printf(" enter n :");
    scanf("%d",&n);
    int a[n];
    for (i=0;i<n;i++){
          printf("enter a[%d]:",i);
          scanf(" %d",&a[i]);}

    int size=sizeof(a)/sizeof(a[0]);
    for(i=0;i<size/2;i++){
        int temp;
        temp=a[i];
        a[i]=a[n-i-1];
        a[n-i-1]=temp;

    }  
     for (i=0;i<n;i++){
            
                printf(" %d,",a[i]);
            }  


}   
