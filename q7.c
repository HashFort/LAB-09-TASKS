/*7. Design a program of vehicle mileage tracker where a transport company wants to monitor the
mileage (km/l) of its 5 vehicles over 7 days. You need to store daily mileage for each vehicle
in a 2D array. Use a function with a pointer to a 2D array to calculate each vehicle’s average
mileage. Use a decision structure to categorize each vehicle as:
“Efficient” if avg = 18
“Moderate” if 12 = avg < 18
“Poor” if avg < 12
Use a function pointer to display results through different reporting formats (compact or
detailed).*/

#include<stdio.h>
int i,j;
void aver(float (*a)[7],float *ab)
{
	float sum=0;
	for(i=0;i<5;i++)
	{
		sum=0;
		for(j=0;j<7;j++)
		{
		sum=sum+*(*(a+i)+j);
		}
		*(ab+i)=sum/7;
	}
}
void compact(float av[])
{
	for(i=0;i<5;i++)
	{
		if(av[i]>=18)
		{
			printf("\n Efficient");
		}
		else if(av[i]>=12 &&av[i]<18)
		{
			printf("\n Moderate");
		}
		else
		printf("\n Poor");
	}
}

void detail(float *ab,float (*a)[7])
{
	for(i=0;i<5;i++)
	{
		for(j=0;j<7;j++)
		{
			printf("\n The mileage of car %d on day %d is :%f ",i+1,j+1,*(*(a+i)+j));
		}
		if(*(ab+i)>=18)
		{
			printf("\n Efficient");
		}
		else if(*(ab+i)>=12 &&*(ab+i)<18)
		{
			printf("\n Moderate");
		}
		else
		printf("\n Poor");
		
	}
}

int main()
{
	float car[5][7];
		int choose;
	float av[5];
	printf("\n Enter mileage of 5 cars of 7 days");
	for(i=0;i<5;i++)
	{
		for(j=0;j<7;j++)
		{
			scanf("%f",&car[i][j]);
		}
	}
	aver(car,av);
	printf("\n Press 1 for compact report and 2 for detailed report:");
	scanf("%d",&choose);
	switch(choose)
	{
		case 1:
		compact(av);
		break;
		
		case 2:
		detail(av,car);
		break;
	}
	return 0;
	
}