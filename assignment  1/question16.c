#include <stdio.h>


int main(){
    int a,b,c;
    printf("enter any three number");
    scanf("%d,%d,%d",&a,&b,&c);
    int x;
    x=a;
    if(x<b||x<c){
        x=b;
        
        if(x<c){
            x=c;
        }

    }
    printf(" %d is the MAX value among %d,%d,%d",x,a,b,c);  
    return 0;
}