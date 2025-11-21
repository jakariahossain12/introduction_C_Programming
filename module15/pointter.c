#include<stdio.h>
int main(){

    int x = 5;
    int *ad = &x;
    printf("%p\n",&x);
    printf("%p\n",ad);
    *ad = 9;
    printf("%d",x);

    return 0;
}