#include<stdio.h>
int main()
{
    int num,n;
    printf("Enter a number: ");
    scanf("%d",&num);
    printf("Enter a n value: ");
    scanf("%d",&n);
    for(int i=n;i>=0;i--)
    {
	if(num&(1<<i))
	{
	    printf("1");
	}
	else
	{
	    printf("0");
	}
    }
    return 0;
}
