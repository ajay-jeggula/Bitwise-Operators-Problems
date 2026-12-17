#include<stdio.h>
int main()
{
   int num,n,pos;
   printf("Enter a number: ");
   scanf("%d",&num);
   printf("Enter a n value: ");
   scanf("%d",&n);
   printf("Enter the position you want to enter:\n");
   scanf("%d",&pos);
   //Set nth bit
   num=((num|(1<<n)-1)<<pos);
   printf("nth bit is %d\n",num);
   return 0;
}
//to set Nth bit
/*
num=num|(1<<n);
*/
//to set n bits from LSB number
/*
   num=(num|(1<<n)-1);
 */
// to set n bits from POS times
/*
   num=((num|(1<<n)-1)<<pos);
   */

