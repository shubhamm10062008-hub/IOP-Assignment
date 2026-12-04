#include <stdio.h>


int main(){
    int count =0;
    int i=1,n;
    printf("enter n:");
    scanf("%d",&n);

    while(i<=n){
        if(n%i==0){
            count++;
            i++;
            if(count>2){
                break;
            }
            
            }
        else  {
            i++;
        }
         }
    if(count>2){
        printf("it is not prime");

    } 
    else{
        printf("it is prime ");
    }
    return 0;
}