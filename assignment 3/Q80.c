#include <stdio.h>
#include<string.h>

int main(){
    char ch[100];
    printf("enter lower case character:");
    scanf("%[^\n]",&ch);
    char b[100];
    strcpy(b,ch);
    for(int i=0;ch[i]!=0;i++){
    
     if( ch[i]>=97&&ch[i]<123){
        ch[i]= ch[i]-32;
    }}
    printf("\n the uppercase of %s is %s\n",b,ch);
     
    
    return 0;
}