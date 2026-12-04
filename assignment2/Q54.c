#include <stdio.h>


int main(){
    int n=3,i,j;
    int a[n][n];
   for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            
                printf("enter a[%d][%d]:",i,j);
                scanf("%d",&a[i][j]);
            
        }
    }
   for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            
                printf("%d ",a[i][j]);
              
            
        }printf("\n");
    }
   for(i=0;i<n;i++){
        for(j=0;j<i;j++){
            int temp;
            temp=a[i][j];
            a[i][j]=a[j][i];
            a[j][i]=temp;
               
        }
    }
      for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            
                printf("%d ",a[i][j]);
              
            
        }printf("\n");
    }
    return 0;
}