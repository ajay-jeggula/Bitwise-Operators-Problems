#include<stdio.h>
#include<stdint.h>
int main()
{
    uint8_t num=0x93;
    int result=((num&0x0F)<<4) | ((num&0xF0)>>4);
    printf("original number=%hx\n",num);
    printf("swapping number=%hx\n",result);
    return 0;
}


