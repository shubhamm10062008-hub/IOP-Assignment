#include <stdio.h>


int main(){
    int n;
    int a[n][n][n];
    int i,j,k,max=a[0][0][0],min=a[0][0][0];
     printf("enter n");
    scanf("%d",&n);
   for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            for(k=0;k<n;k++){
                printf("enter a[%d][%d][%d]:",i,j,k);
                scanf("%d",&a[i][j][k]);
            }
        }
    }
   for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            for(k=0;k<n;k++){
                printf(" a[%d][%d][%d]:%d",i,j,k,a[i][j][k]);
             
            } printf("\n");
        }printf("\n");
    printf("\n");
    }
   for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            for(k=0;k<n;k++){
                if(a[i][j][k]>max){
                    max=a[i][j][k];
                }
                if(a[i][j][k]<min){
                    min=a[i][j][k];
                }
             
            }
        }
    }
     printf("max is %d and min is %d",max,min);
   
    return 0;

}