#include<stdio.h>
#include<stdint.h>
int main()
{
    uint8_t num;
    uint8_t lsb;
    uint8_t result;
    printf("Enter a number: ");
    scanf("%hhd",&num);
    //Extract lsb bit
    lsb= num & 1;
    //Perform Right shift and LSB bit added to MSB bit 
    result= (num >> 1)|(lsb << 7);
    printf("Right shift %u\n",result);
    return 0;
}


