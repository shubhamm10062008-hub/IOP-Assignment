#include <stdio.h>
#include<string.h>

int main(){
    char ch[100];
    //fgets(ch,sizeof(ch),stdin);
    printf("enterstring:");
    scanf("%s",ch);
    int size = strlen(ch);
    
    int ispalindrome=1;
    for(int i=0;i< size/2;i++){
        if(ch[i]!=ch[size-i-1]){
            ispalindrome=0;
            break;
        }
    }
     if(ispalindrome){
        printf("it is a palindrome");
     }
     else{
        printf("itis not a palindrome");
     }
    return 0;
}