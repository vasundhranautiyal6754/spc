#include <stdio.h>
int main()
{
    int n,temp,r,sum=0;
    scanf("%d",&n);
    temp=n;
    for(; temp>0; temp=temp/10)
    {
        r=temp%10;
        sum=sum+r*r*r;
    }
    if(sum==n)
        printf("Armstrong");
    else
        printf("Not Armstrong");
    return 0;
}
