#include <stdio.h>
   void length(char*p){
    int lenwithspace;
    for(int i=0;*(p+i)!='\0';i++){
        lenwithspace=i;
    }
    int hel=0;
    for(int i=0;*(p+i)!='\0';i++){
        if(*(p+i)==' '){
           hel++;
        }
    }
    printf("length of string including space is %d and without space is %d ",lenwithspace,(lenwithspace-hel));

}

int main(){
    char ch[100];
    scanf("%[^\n]",ch);
    length(ch);

    
    return 0;
}