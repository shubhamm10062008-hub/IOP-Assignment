#include <stdio.h>


int main(){
    char ch[100];
    printf("enter string:");
    fgets(ch,sizeof(ch),stdin);
    int numchar=0,i=0;
    while(ch[i]!='\0'){
        if(ch[i]=='\n'){
            continue;
        }
        numchar++;
        i++;
    }


    return 0;
}