#include<stdio.h>
#include<stdint.h>
int main()
{
    uint8_t num;
    uint8_t msb;
    uint8_t result;
    printf("Enter a number: ");
    scanf("%hhd",&num);
    //Extract MSB bit
    msb=(num>>7)&1;
    //added into LSB bit
    result=(num<<1)|msb;
    printf("left shift %u\n",result);
    return 0;
}
