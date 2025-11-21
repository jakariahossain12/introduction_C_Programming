#include<stdio.h>
#include<stdbool.h>

int main(){

    int num = 1000000000; // this int is = 4byte = 32bits / 1byte = 8bits 
    double d = 100000000; // this int is = 8byte = 64bits / 1byte = 8bits 
    float c;// this int is = 4byte = 32bits / 1byte = 8bits 
    long long int l = 1000000000000000000;// this int is = 8byte = 64bits / 1byte = 8bits 
    char f = 'f';// this int is = 1byte = 8bits / 1byte = 8bits / 
    bool is = false;// this int is = 4byte = 32bits / 1byte = 8bits 
    int s ;
    int g ;
    printf("enter first number ");
    scanf("%d",&s);
    printf("enter sencend number");
    scanf("%d",&g);
    

    printf("%d\n",g);
    printf("%d",s);

    return 0;
}