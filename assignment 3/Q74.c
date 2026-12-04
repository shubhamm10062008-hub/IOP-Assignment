#include <stdio.h>


int main(){
    char str1[100],str2[100];
    printf("ENTER str1: ");
    scanf(" %s",str1);
    printf("ENTER str2: ");
    scanf(" %s",str2);

    int i=0,len=0;
    while(str1[i]!='\0'){
        i++;
        len++;
    }
    for(int j=len;j<100;j++){
        str1[j]=str2[j-len];
    }
        printf("%s",str1);
    
    return 0;
}