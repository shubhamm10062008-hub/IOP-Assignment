#include <stdio.h>
void calculate(int *p){
    int cube=(*p)*(*p)*(*p);
    int square=(*p)*(*p);
    printf("cube= %d , square =%d",cube,square);
}

int main(){
    int x;
    printf(" enter x :");
    scanf("%d",&x);
    calculate(&x);
    return 0;
} 