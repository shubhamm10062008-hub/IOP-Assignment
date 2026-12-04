#include <stdio.h>


int main(){
    int i,n,b;
    scanf(" %d",&n);
     int a[n];
    for (i=0;i<n;i++){
          printf("enter a[%d]:",i);
          scanf(" %d",&a[i]);
    };
    for(b=0;b<n-1;b++){
        for (i=0;i<n-b-1;i++){
            if (a[i]>a[i+1]){
                int temp;
                temp=a[i];
                a[i]=a[i+1];
                a[i+1]=temp;
                
            }
        } 
    }
    for (i=0;i<n;i++){
            
                printf(" %d,",a[i]);
            }

    return 0;
}