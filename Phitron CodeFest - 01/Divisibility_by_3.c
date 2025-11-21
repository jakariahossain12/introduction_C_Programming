#include<stdio.h>
int main(){

    int n;
    scanf("%d",&n);
    char a[n+1];
    scanf("%s",a);

    int count =0;
    for (int i = 0; i < n; i++)
    {
        count += a[i]-'0';
    }
    if (count%3 == 0)
    {
        printf("YES");
    }else 
    {
        printf("NO");
    }
    
    
    


    return 0;
}