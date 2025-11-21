#include<stdio.h>
int main(){

  int t;
  scanf("%d",&t);
  for (int  i = 0; i < t; i++)
  {
      int n;
    scanf("%d",&n);
    int a[n];
    int b[n];
    int c[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
        b[i] = a[i];
    }
    
    for (int i = 0; i < n; i++)
    {
       for (int j = i; j < n; j++)
       {
        if (a[i] > a[j])
        {
            int temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
        
       }
       
        
    }

    for (int i = 0; i < n; i++)
    {
        if (b[i]>a[i])
        {
            c[i] = b[i] - a[i];
        }else{
            c[i] = a[i] - b[i];
        }
        
        
    }
    
        for (int i = 0; i < n; i++)
    {
        printf("%d ",c[i]);
    }
    printf("\n");
  }
  
    
    

    return 0;
}