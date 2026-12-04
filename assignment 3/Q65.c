#include <stdio.h>
int function(int n){
    int count=0,i=1;
    while(i<n){
        if(n%i==0){
            count++;
        }
    }
    if(count==1){
        return 1;
    }
    else{return 0;}
}

int main(){
    int n;
    printf("enter n");
    scanf(" %d",&n);
   int b= function(n);
    printf("return %d",b);
    return 0;
}