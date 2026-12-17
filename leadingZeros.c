#include<stdio.h>
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);
    int count=0;
    for(int i=31;i>=0;i--)
    {
	if(num&(1<<i))
	{
	    break;
	}
	else
	{
	    count++;
	}
    }
    printf("Leading zeros %d",count);
    return 0;
}
