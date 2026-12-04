#include <stdio.h>


int main(){
    int i,j,k,n;
      char c;
     printf("enter number of lines ");
     scanf("%d",&n);
    for(i=1;i<=n;i++){
       if(i%2==0){
        
         for(k=1;k<=(n-i);k++){
            printf(" ");

        }
        
        for(j=1;j<=i;j++){
            c='A'+(i-1);
            printf("%c",c);
          }
        }
        
       if(i%2!=0){
         for(j=1;j<=i;j++){
              c='A'+(i-1);
            printf("%c",c);
          }
        }
        printf("\n");
    }
    return 0;
}