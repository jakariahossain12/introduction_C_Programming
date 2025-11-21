#include<stdio.h>
int main(){

    int n;
    scanf("%d",&n);
    int hes = 1;
    int des =  3;
    int send = n-1;



    for (int  i = 1; i <= n; i++)
    {
        for (int x = n-i; x >= 1; x--)
        {
            printf(" ");
        }
        
       
            if (i%2 != 0)
            {
                 for (int d = 1; d <=hes; d++)
        {
                printf("#");
        }
              hes+=4;
            }else
            {
                for (int j = 1; j <= des; j++)
                {
                    printf("-");
                }
                des+=4;
            }
        



        printf("\n");
       
        
        
        
    }
    



        
          if (n%2 == 0)
          {
            des-=4; 
            des-=4;

          }else
          {
              hes-=4;
              des-=4;
          }
          
          
        

            if (n-1 %2 == 0)
            {
                des-=4;
            }else
            {
                hes-=4;
            }
            
            



    for (int  i = n-1; i >= 1; i--)
    {
        for (int x = n-i; x >= 1; x--)
        {
            printf(" ");
        }
        
       
            if (i % 2 != 0) {
            
            for (int d = 1; d <= hes; d++) {
                printf("#");
            }
            hes -= 4;
        } else {
            
            for (int j = 1; j <= des; j++) {
                printf("-");
            }
            des -= 4;
        }

        printf("\n");
    }





    return 0;
}