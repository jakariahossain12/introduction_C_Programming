#include<stdio.h>
int main(){

    char a[1001],b[1001];
     int s,e;
    scanf("%s",a);
    scanf("%s",b);
    scanf("%d %d",&s,&e);
    printf("%s",a);
    for (int i = s; i <= e; i++)
    {
        printf("%c",b[i]);
    }
    

    return 0;
}