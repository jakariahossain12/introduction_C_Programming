#include<stdio.h>
#include<string.h>
int main(){

    int n;
    
    scanf("%d",&n);

    for (int i = 1; i <= n; i++)
    {
        char a[101];
    scanf("%s",&a);
    int len = strlen(a);

    if (len > 10)
    {
        int l = len -2;
        printf("%c%d%c\n",a[0],l,a[len-1]);
        
    }else 
    {
        printf("%s\n",a);
    }
    }

    return 0;
}