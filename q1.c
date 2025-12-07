/*1. Design an ATM cash dispensing system where the user inputs a withdrawal amount and then
write a function that calculates how many denominations of Rs. 5000, Rs. 1000, and Rs. 500
are required. Use array and pointers to store and update the count of denominations
dispensed. Now use decision structures to validate that the amount is a multiple of 50.*/
#include<stdio.h>
void deom(int *al, int a[])
{

while(*al>=5000)
{
*al=*al-5000;
a[0]+=1;
}

while(*al>=1000)
{
*al=*al-1000;
a[1]+=1;
}

while(*al>=500)
{
*al=*al-500;
a[2]+=1;
}

}

int main()
{
int a[3]={0,0,0};
int amount;
printf("ENTER THE WITHDRWAL AMOUNT:");
scanf("%d",&amount);
if(amount%50!=0)
{
printf("INVALID AMOUNT! PLEASE ENTER THE AMOUNT IN MULTIPLES OF 50");
return 1;
}
else
{
printf("THE WITHDRWAL AMOUNT IS AN MULTPILE OF 50:%d\n", amount);
}
deom(&amount,a);
printf("\nThe denominations of the withdrwal amount is as following: \n");
printf("5000-%d\n1000=%d\n500=%d\n", a[0],a[1],a[2]);
printf("REMAINING AMOUNT=%d\n", amount);
return 0;
}
