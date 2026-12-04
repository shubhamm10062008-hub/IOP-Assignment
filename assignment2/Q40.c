#include <stdio.h>


int main(){
    int i,j,n,a;
    
     printf("enter number of lines ");
     scanf("%d",&n);
    for(i=1;i<=n;i++){
          for(j=1;j<=n;j++){
            if(i==j){
                a=1;
                printf("%d",a);
              } else{
                a=0;
              printf("%d",a);
            }  
          }
          printf("\n");
    }
    return 0;
}