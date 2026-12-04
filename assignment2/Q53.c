#include <stdio.h>


int main(){
    int i,j,k,n,sum=0;
     printf("enter n");
    scanf("%d",&n);
    int a[i][j];
   for(i=0;i<n;i++){
    sum=0;
        for(j=0;j<n;j++){
            
           sum=sum+ a[i][j];     
            
        }
        printf("sum of row %d is %d\n",i+1,sum);
    }
    
    return 0;
  }
