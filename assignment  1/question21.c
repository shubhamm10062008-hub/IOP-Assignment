#include <stdio.h>


int main(){
    float a,b;
    
    printf("enter two numbers a b:");
    scanf("%f,%f",&a,&b);

    char c;
    printf("enter choice: ");
    scanf(" %c", &c);

    switch(c)
    {
        case '+':
        printf("sum=%f\n",a+b);
        break;
        case '-':
        printf("subtract=%f\n",a-b);
        break;
        case '*':
        printf("multiply=%f\n",a*b);
        break;
        case '/':
        {
        if(b!=0)
        printf("division=%f\n",a/b);
        else
        printf("division not possible");
        }
        break;
        default:
        printf("The arithmetic operator is not proper");
        break;
    }
    return 0;
}