#include<stdio.h>
void flight(int *arr[], int size[])
{
int choose,c,d,i=0;
printf("\n CHOOSE FLIGHT FROM 0-2:");
scanf("%d",&choose);
printf("\n This flight has %d seats", size[choose]);

do
{
printf("\n press 1 to book seat and 0 for not");
scanf("%d", &d);
if(d==1)
{
arr[choose][i]=1;
}
else if(d==0)
{
arr[choose][i]=0;
}
i++;
printf("\n do you want to exit? (1=yes and 0=no)");
scanf("%d",&c);
if(c==1)
{
break;
}
}while(i<size[choose]);
}

int main()
{
int choose,c1, d, i=0, total[3]={0},j;
int a[5]={0},b[7]={0},c[9]={0};
int *p[3]={a,b,c};
int size[3]={5,7,9};

do
{
flight(p,size);

printf("\n DO YOU WANT TO BOOK SEATS OF OTHER FLIGHTS? (1=yes and 0=no)");

scanf("%d", &d);

}while(d!=0);

for(i=0;i<3;i++)
{
for(j=0;j<size[i];j++)
{
if(p[i][j]==1)
total[i]=total[i]+ 1;
}
}
for(i=0;i<3;i++)
{
    printf("\n THE TOTAL BOOKED SEATS OF FLIGHTS 5d ARE %d:",i+1,total[i]);

}
}
