#include <stdio.h>
int main(){
    char c;
    printf("the character is ");
    scanf("%c",&c);
    //int b=c;
    if(c>='A'&&c<= 'Z'){
        printf("it is not a small case letter");
    }
    else if(c>='a'&& c<= 'z') {
        printf("it is small case letter");
        
    }
    else if(c>='0'&&c<='9'){
        printf("it is a digit");

    }
    else{
        printf( " it is a symbol special charater");
    }
    return 0;
}