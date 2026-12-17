#include<stdio.h>
int TwosPower(int num)
{
    return (num & (num-1));
}
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);
    int res=TwosPower(num);
    if(res == 0)
    {
	printf("%d is a 2's Power\n",num);
    }
    else
    {
	printf("%d is not a 2's power\n",num);
    }
    return 0;
}
