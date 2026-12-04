#include <stdio.h>
void a(int *p){
    p[2]=3;
}

int main(){
    int array[]={1,2,4,8,7,9};
    printf("%d",array[2]);
    a(array);
    printf("%d",array[2]);
    return 0;
}