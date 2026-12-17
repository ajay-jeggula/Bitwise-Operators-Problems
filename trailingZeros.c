//trailing means from count Right to left zeros Until Ones Element
#include<stdio.h>
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);
    int count=0;
    for(int i=0;i<31;i++)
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
    printf("Trailing zeros from Right to Left %d\n",count);
    return 0;
}
