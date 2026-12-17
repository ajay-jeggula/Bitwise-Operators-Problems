#include<stdio.h>
int main()
{
    int num;
    printf("Enter a number:\n");
    scanf("%d",&num);
    if(num & 1)
    {
	printf("Odd number\n");
    }
    else
    {
	printf("Even number\n");
    }
    return 0;
}
