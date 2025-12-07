/*Design a program for weather data analysis where you take input rainfall data in millimetres
for 7 days of the week and use a function to calculate average rainfall, maximum rainfall day
and use pointer notation to traverse the array. If the rainfall is above average for more than 3
days, display “Rainy Week” else “Normal Week”.*/

#include<stdio.h>
float find(float *rain,float *avg)
 {
    float sum = 0;
    int i;
    for ( i = 0; i < 7; i++)
	 {
        sum += *(rain + i);  
    }
    *avg=sum/7;
    return *avg ;
}
int average(float *rain,float *avg)
{
	int count=0,i=0;
	do{
	
	if(*(rain+i)>=*avg)
	{
		count++;
	}
	i++;
	}while(i<7);
	return count;
}

int max1(float *rain)
{
	float max=rain[0];
	int b=0,i;
	for(i=1;i<7;i++)
	{
		if(*(rain+i)>max)
		{
			max=*(rain+i);
			b=i;
		}
	}
	return b;
	
}
int main()
{
	float rain[7]={0};
	float avg=0, max;
	int i;
	for(i=0;i<7;i++)
	{
		printf("\n Enter the rainfall data(in millimter) of the %d day:",i+1);
		scanf("%f",&rain[i]);
		}
	float avg1=find(rain,&avg);	
		
	int total=average(rain,&avg);
	if(total>=3)
	printf("\n Rainy Week");
	else
	printf("\n Normal Week");
	
	int day=max1(rain);
	printf("\n The day with the maximum rain is : %d",day+1);
	
	return 0;
}