#include<stdio.h>
int main(){


    int n;
    

    scanf("%d",&n);
    for (int i = 1; i <= n; i++)
    {
       int x;
    int y;
    int min=0;
    int max=0;
    int r=0;
    
    scanf("%d",&x);
    scanf("%d",&y);
    
    if (x>y)
    {
        max = x;
        min = y;
    }else if (y>x)
    {
       max =y;
       min =x;
    }
    
    for (int i = min+1; i < max; i++)
    {
        if (i%2 != 0)
        {
            r+=i;
        }
        
    }
    
    printf("%d\n",r);
    }
    


    return 0;
}