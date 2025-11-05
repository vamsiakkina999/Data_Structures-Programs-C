#include<stdio.h>
void main()
{
    int i,a[32];
    for(i=0;i<32;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=31;i>=0;i--)
    {
        printf("%d",a[i]);
    }
}
