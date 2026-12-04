#include <stdio.h>
#include<string.h>

int main(){
    char ch[100];
    char temp;
    printf("enter string:");
    scanf("%s",ch);
    int len= strlen(ch);
    for(int i=0;i<len-1;i++){
        for (int j=0;j<len-1-i;j++){
            if(ch[j]>ch[j+1]){
                temp= ch[j];
                ch[j]=ch[j+1];
                ch[j+1]=temp;
            }
        }
    }
    printf("%s",ch);
    return 0;
}