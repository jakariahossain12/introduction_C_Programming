// #include<stdio.h>
// int main(){

//     int A,B;
//     scanf("%d %d",&A,&B);
//     if (A%B==0 || B%A==0)
//     {
//         printf("Multiples");
//     }else{
//         printf("No Multiples");
//     }
    

//     return 0;
// }


// find the first digit;
// #include<stdio.h>
// int main(){

//     int X;
//     scanf("%d",&X);
//     int r = X/1000;
//     if(r%2==0){
//         printf("EVEN");
//     }else{
//         printf("ODD");
//     }

//     return 0;
// }

//? find the lest digit
// #include<stdio.h>
// int main(){

//     int X;
//     scanf("%d",&X);
//     int r = X%10;
//     if(r%2==0){
//         printf("EVEN %d",r);
//     }else{
//         printf("ODD");
//     }

//     return 0;
// }


// ? convert upcase to lowercase

// #include<stdio.h>
// int main(){

//     char x;
//     scanf(" %c",&x);
   
    
//     if (x >= 'a' && x <= 'z')
//     {
//         printf("%c",x-32);
//     } else if (x >= 'A' && x <= 'Z')
//     {
//        printf("%c",x+32);
//     }
    

//     return 0;
// }

// ? M. Capital or Small or Digit
// #include<stdio.h>
// int main(){

//     char x;
//     scanf(" %c",&x);

//     if(x>='0' && x<='9'){
//         printf("IS DIGIT");

//     }else if (x>='a' && x<='z')
//     {
//         printf("ALPHA\n");
//         printf("IS SMALL");
//     }else if (x>='A' && x<='Z')
//     {
//         printf("ALPHA\n");
//         printf("IS CAPITAL");
//     }
    
    

//     return 0;
// }


#include<stdio.h>
int main(){

    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    if(a<=b && a<=c){
        printf("%d ",a);
    }else if(b<=a && b<=c){
        printf("%d ",b);
    }else if(c<=a && c<=b){
        printf("%d ",c);
    }
    
    
    if(b>=a && b>=c){
        printf("%d",b);
    }else if(a>=b && a>=c){
        printf("%d",a);
    }else if(c>=a && c>=b){
        printf("%d",c);
    }

    return 0;
}