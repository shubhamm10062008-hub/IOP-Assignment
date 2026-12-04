#include <stdio.h>


int main(){
    int a,b;
    printf("enter a,b");
    scanf("%d,%d",&a,&b);
    printf("1:addition\n");
    printf("2:subtraction\n");
    printf("3:multiplication\n");
    printf("4:division\n");
    int ch;
    printf("enter ch for what arithmetic operation you want  to perform");
    scanf("%d",&ch);
    switch(ch){
        case 1 :
        printf("%d",(a+b));
        break;
        case 2:
        printf("%d",(a-b));
        break;

        case 3:
        printf("%d",(a*b));
        break;
        case 4:
        if (b!=0){

            printf("%f",((float)a/b));
        } 
        else{
            printf("division not possibleby 0");
        }
        break;
       
    }
    return 0;
}