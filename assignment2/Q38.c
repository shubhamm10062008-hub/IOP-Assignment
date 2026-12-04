#include <stdio.h>


int main(){
    int i,j,k,n;
    
     printf("enter number of lines ");
     scanf("%d",&n);
    for(i=1;i<=n;i++){
       if(i%2==0){
         for(k=1;k<=(n-i);k++){
            printf(" ");

        }
          for(j=1;j<=i;j++){
              
            printf("*");
          }
        }
        
       if(i%2!=0){
         for(j=1;j<=i;j++){
              
            printf("*");
          }
        }
        printf("\n");
    }
    return 0;
}