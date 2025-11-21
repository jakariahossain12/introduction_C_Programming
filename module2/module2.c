#include<stdio.h>
#include<stdbool.h>

int main(){

    int num ;

    printf("enter a number ");
    scanf("%d",&num);

    // if(num % 2 == 0){
    //     printf("this is a even number = %d",num);
    // }else{
    //     printf("this is a odd number = %d",num);
    // }


    if(num > 0){

        printf("this is a positive number %d",num);
    }else if (num < 0)
    {
        printf("this is a negative number %d",num);
    }else{
        printf("this is a zero %d",num);
    }
    


    return 0;
}