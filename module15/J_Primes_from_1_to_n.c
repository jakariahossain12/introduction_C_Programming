#include<stdio.h>
int main(){

    int n;
    scanf("%d",&n);
    int first = 1;
    
    for (int i = 2; i < n; i++)
    {
        int prime = 1;
        for (int j = 2; j < i; j++)
        {
            if (i%j == 0)
            {
                prime = 0;
                break;
            }
            
        }
        if (prime)
        {

            if (!first) printf(" ");
            printf("%d",i);
            first = 0;
        }
    }
   
    
    
    

    return 0;
}