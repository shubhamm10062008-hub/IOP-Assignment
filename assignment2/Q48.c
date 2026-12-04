#include <stdio.h>


int main(){
        int n,i,temp;
    printf("enter n");
    scanf("%d",&n);
      int a1 [n];
     for(i=0;i<n;i++){
        printf("enter a1[%d] : ",i);
        scanf("%d",&a1[i]);
    }
      int a2 [n];
     for(i=0;i<n;i++){
        printf("enter a2[%d] : ",i);
        scanf("%d",&a2[i]);
    }
     for(i=0;i<n;i++){
        temp= a1[i];
        a1[i]=a2[i];
        a2[i]=temp;


        printf("the value of a1[%d] is %d and a2[%d] is %d\n ",i,a1[i],i,a2[i]);
        
    }
      
    
       
    return 0;
}
