#include<stdio.h>
#include<limits.h>
int main(){

   int t;
   scanf("%d",&t);

   while (t--)
   {
     int n;
    scanf("%d",&n);
    int a[n];
    int big = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = i+1; j < n; j++)
        {
            int nv = a[i]+a[j]+j-i;
            if (big > nv)
            {
                big = nv;
            }
            
            
        }
        
    }
    printf("%d\n",big);
   }
   
    
    

    return 0;
}