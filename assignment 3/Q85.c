#include <stdio.h>


int main(){
    char ch[100];
    fgets(ch,sizeof(ch),stdin);
    char character;
    printf("enter character whichyou want to replace");
    scanf(" %c",&character);
    char char1;
    printf("enter character by which you want to replace");
    scanf(" %c",&char1);
      for(int i=0;ch[i]!='\0';i++){
        if(ch[i]==character){
            ch[i]=char1;
        }
    }
     printf("%s",ch);
    return 0;
}