#include<stdio.h>
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);
    int count=0;
    for(int i=31;i>=0;i--)
    {
	if((num&(1<<i))==0)
	{
	    count++;
	}
    }
    printf("total clear bits are %d\n",count);
    return 0;
}
//Count Set bits
/*
if((num&(1<<i))
{
    count++;
}
*/
