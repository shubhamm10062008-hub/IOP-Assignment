#include <stdio.h>


int main(){
    int a,b,c,max,z;
    printf(" enter a b c:");
    scanf("%d %d  %d",&a,&b,&c);
    z = (a>b)?a:b;
    max=(c>z)?c:z;
    printf(" %d",max);

    return 0;
}