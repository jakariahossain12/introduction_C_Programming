#include<stdio.h>
#include<string.h>
int main(){

    char s[1001];
    scanf("%s",s);
    char n[1001];
    int len = strlen(s);
    int count = 0;

    for (int i = len-1; i >= 0; i--)
    {
        n[len-1-i]= s[i];
    }
    
    for (int i = 0; i < len; i++)
    {
        if (s[i] == n[i])
        {
            count++;
        }
        
    }

    if (count == len)
    {
        printf("YES");
    }else{
        printf("NO");
    }
    
    

    return 0;
}