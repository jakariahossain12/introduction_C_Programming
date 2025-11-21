#include<stdio.h>

void value(int x){
    x = 20;
}

void res(int* x){

    *x = 20;
}

int main(){

    int x = 10;

    value(x);
    
    printf("%d\n",x);

    res(&x);
    printf("%d",x);


    return 0;
}