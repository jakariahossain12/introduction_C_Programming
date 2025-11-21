#include<stdio.h>
#include<string.h>
int main(){

   int n;
   scanf("%d",&n);
    char a[100001];
   for (int i = 0; i < n; i++)
   {
    
    scanf("%s",&a);
    int len = strlen(a);
    int count =0;

    for (int i = 0; i < len; i++)
    {
        if (a[i] == '0' && a[i+1] == '1' && a[i+2]=='0' || a[i] == '1' && a[i+1] == '0' && a[i+2]=='1')
        {
            count = 1;
            break;
        }
        
    }

    if (count)
    {
        printf("Good\n");
    }else
    {
        printf("Bad\n");
        
    }
    
    

   }
   
    

    return 0;
}