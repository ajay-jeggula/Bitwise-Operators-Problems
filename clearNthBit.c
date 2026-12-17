#include<stdio.h>
int main()
{
    int num,n;
    printf("Enter a number: ");
    scanf("%d",&num);
    printf("Enter a n value: ");
    scanf("%d",&n);
    num=num&~(1<<n);
    printf("clear Nth bit is %d\n",num);
    return 0;
}
/*
   Nth bit=num&~(1<<n);
   N bits from LsB= num&(~((1<<n)-1));
   N bits from Position times= num&~(((1<<n)-1)<<pos);
 */
