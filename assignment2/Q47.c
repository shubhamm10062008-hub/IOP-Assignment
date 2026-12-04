#include <stdio.h>


int main(){
        int n,i;
    printf("enter n");
    scanf("%d",&n);
      int a1 [n];
     for(i=0;i<n;i++){
        printf("enter a1[%d] : ",i);
        scanf("%d",&a1[i]);
    }
      int a2 [n];
     for(i=0;i<n;i++){
        printf("enter a2[%]d : ",i);
        scanf("%d",&a2[i]);
    }
      int a3 [n];
     for(i=0;i<n;i++){
        a3[i]=a2[i]+a1[i];
        printf("sum of a1[%d]+a2[%d] is %d ",i,i,a3[i]);
        
    }
       
    return 0;
}