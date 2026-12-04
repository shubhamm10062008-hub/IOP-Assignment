#include <stdio.h>


int main(){
    int n,i=1,even=0,odd=0;
    printf("enter n:");
    scanf("%d",&n);
     
    while(i<=n){
        if(i%2==0){
          even+=i;
        }
        else{
            odd+=i;
        }
        i++;
    }
    printf("the sum of all  even is %d and all odd is %d ",even,odd);
        
    return 0;
}