#include <stdio.h>
int check(int a){
    int num=0;
    int b=a;
    while(a>0){
        num=num*10+(a%10);
        a=a/10;
    }
    if(b==num){
        printf("it is a palindrome");
        
    }
    else{
        printf(" not a palindrome");
    }
    return 0;
}

int main(){
    int n ;
    printf(" enter n :");
    scanf(" %d",&n);
     check(n);
    
    return 0;
}