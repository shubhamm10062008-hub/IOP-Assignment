#include <stdio.h>


int main(){
    char str[100];
    fgets(str,sizeof(str),stdin);
    int len=0;
while(str[len]!='\0'){
    len++;
}

     for(int i=0;i< len/2;i++){
        char temp;
        temp=str[i];
        str[i]=str[len-i-1];
        str[len-i-1]=temp;
    }
    printf("%s",str);
    return 0;
}