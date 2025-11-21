#include<stdio.h>
int main(){

    int n;
    scanf("%d",&n);
    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }

    int s = 0;
    int e = n-1;

    while (s <= e)
    {
      if (s == e)
      {
        printf("%d",a[s]);
      }else
      {
        printf("%d ",a[s]);
        printf("%d ",a[e]);
      }
      
      
        s++;
        e--;
    }
    

    

    return 0;
}