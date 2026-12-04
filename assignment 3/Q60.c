#include <stdio.h>
int check(int a){
    if(a%2==0){
        printf("it is even");
    }
    else{
        printf("it is odd");
    }
    return 0;
} 

int main(){
    int n;
    printf("enter n: ");
    scanf("%d",&n);
    check(n);
    
    return 0;
}