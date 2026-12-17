#include<stdio.h>
int main()
{
    int num,n,val;
    printf("Enter  a number: ");
    scanf("%d",&num);
    printf("Enter a n value: ");
    scanf("%d",&n);
    printf("Enter the new value: ");
    scanf("%d",&val);
    //fetch the last bits of val and added into num
    num=num&~((1<<n)-1)|val&((1<<n)-1);
    printf("New number is %d\n",num);
    return 0;
}
//clearing first N bits
//num=num&~(1<<n)-1
//num=val 
//num=num&~(1<<n)-1 | val&(1<<n)-1;
