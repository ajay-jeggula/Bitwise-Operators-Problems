/*
   1.Extract the LSB Bit
   2.add the Extracted bit into Rev variable
   3.delete the LSB bit from Number
   4.Repeat the process for 8 times
   */
#include<stdio.h>
#include<stdint.h>
int main()
{
    uint8_t num;
    printf("Enter a number: ");
    scanf("%hhd",&num);
    uint8_t rev=0;
    for(int i=0;i<8;i++)
    {
	rev=(rev<<1)| (num&1);
	num=num>>1;
    }
    printf("Reverse a bits are: %u\n",rev);
    return 0;
}
