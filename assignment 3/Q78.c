#include <stdio.h>


int main(){
    char string[100];
int found=0;
    printf("enter character ");
    scanf("%s",string);
    char chr;
    printf("enter character which have to be checked ");
    scanf("   %c",&chr);
    for(int i=0;i!=0;i++){
        if(string[i]== chr){
            found=1;
            break;
        }
    }
        if(found){
        printf("character %c is found in string ",chr);}
        else{
            printf("character %c is not found in string",chr);
            
        }
    
    return 0;
}