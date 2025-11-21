#include<stdio.h>
int main(){

    int n,firstnum,lestNum;

    scanf("%d",&n);
    firstnum = n/10;
    lestNum = n%10;
    
    if (lestNum % firstnum == 0||firstnum % lestNum == 0 )
    {
        printf("YES");
    }else
    {
        printf("NO");
    }
    
    

    return 0;
}