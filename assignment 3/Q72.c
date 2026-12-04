#include <stdio.h>
#include<string.h>

int length(char ch[]){
    int len=0,i=0;
    while(ch[i]!= '\0'){
        len++;
        i++;
    }
    return len;
}
int main(){
    char ch[1100];
     printf("enter char :");
     scanf("%s",ch);

    printf("%d",length(ch));

    return 0;
}