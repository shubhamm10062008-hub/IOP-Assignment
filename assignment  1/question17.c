#include <stdio.h>


int main(){
    int a,b,c;
    printf("enter a");
    scanf("%d",&a);
    printf("enter b");
    scanf("%d",&b);
    printf("enter c");
    scanf("%d",&c);

    if(a>b&&a>c){
        printf("%d is max between %d, %d ,%d",a,a,b,c);
    }
    else if(b>a&&b>c){
        printf("%d is max between %d, %d ,%d",b,a,b,c);
    }
    else if(c>a&&c>b) {
        printf("%d is max between %d, %d ,%d",c,a,b,c);
    }

    return 0;
}
