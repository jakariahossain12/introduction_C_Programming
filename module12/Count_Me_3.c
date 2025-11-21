#include<stdio.h>
#include<string.h>
int main(){

    int t;
    scanf("%d",&t);
    char str[10001];
   

    for (int i = 0; i < t; i++)
    {
    scanf("%s",str);
    int len = strlen(str);

    int lower = 0;
    int uper = 0;
    int digit = 0;

    for (int i = 0; i < len; i++)
    {
        if ('0' <= str[i] && str[i]  <= '9' )
        {
            digit++;
        }else if ('a' <= str[i] && str[i] <= 'z')
        {
            lower++;
        }else if ('A' <= str[i] && str[i] <= 'Z')
        {
            uper++;
        }
    }
    
    printf("%d %d %d\n",uper,lower,digit);
    }
    





    return 0;
}