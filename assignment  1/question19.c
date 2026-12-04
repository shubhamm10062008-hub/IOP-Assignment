#include <stdio.h>


int main(){
    char c;
    printf("the character is ");
    scanf("%c",&c);
    char b=c;
    //int a,z;
    if(b>='a'&&b<='z'){
        printf("it is small case letter");
    }
    else  {
        printf("it is capital case letter");
        
    }
    
    return 0;
}