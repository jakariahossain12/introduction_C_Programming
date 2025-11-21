#include<stdio.h>
int main(){

    int n;
    scanf("%d",&n);

    for (int i = 1; i <= n; i++)
    {
       

        for (int j = n-i; j >= 1; j--)
        {
            printf(" ");
        }
        
        for (int z = 1; z <= i; z++)
        {
            if (i==1   || z==i || z==1)
            {
                printf("* ");
            }else
            {
                printf("  ");
            }

        }
        

        printf("\n");




        
        
    }


    for (int i = 1; i <= n; i++)
    {
                for (int j = 1; j <= i; j++)
        {
            printf(" ");
        }
        
        for (int z = n-i; z >= 1; z--)
        {
            if (  i==n  || z==n-i || z==1)
            {
                printf("* ");
            }else
            {
                printf("  ");
            }

        }

        printf("\n");
    }
    



    

    return 0;
}