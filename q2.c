/*Design an online shopping discount system that takes prices of 5 products and use a function with pointers 
to apply following discounts: 10% if price < 1000, 
15% if price between 1000-5000 and 25% if price > 5000.
 Return the total amount after discounts and display it using pointer dereferencing.*/
#include<stdio.h>
int discount(int *p, float *di, float *y)
{
int i;
int total1=0;
for(i=0;i<5;i++)
{
if(*(p+i)<=1000)
{
*(di+i)=0.1;
}
else if(*(p+i)>1000&& *(p+i)<=5000)
{
*(di+i)=0.15;
}
else
{ *(di+i)=0.25;
}
*(y+i)=*(p+i)*(1-*(di+i));
total1=total1+*(y+i);
}
return total1;
}
int main()
{
int price[5];
float di[5],total[5];
int i;
printf("\n Enter the price of 5 products:\n");
for(i=0;i<5;i++)
{
scanf("%d",&price[i]);
}
int total2=discount(price,di,total);
for(i=0;i<5;i++)
{
printf("\n The Price of the %d product after %f discount is:%.1f",i+1,di[i],total[i]);
}
printf("\n THE TOTAL OF EVERY PRODUCT IS: %d",total2);
return 0;
}
