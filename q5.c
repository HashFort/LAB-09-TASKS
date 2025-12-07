#include <stdio.h>

void atten(int (*a)[5], int *pr)
{
    int i,j;
    for(i=0;i<30;i++)
    {
        pr[i]=0;
        for(j=0;j<5;j++)
        {
            if(*(*(a+i)+j)==1)
                pr[i]++;
        }
    }
}

int main()
{
    int stu[30][5],pr[30],i,j,defaulters=0;
    float per[30];

    printf("\nEnter 0 for absent or 1 for present for 30 students,5 days:\n");
    for(i=0;i<30;i++)
        for(j=0;j<5;j++)
            scanf("%d",&stu[i][j]);

    atten(stu,pr);

    for(i=0;i<30;i++)
    {
        per[i]=(pr[i]/5.0)*100;
        if(per[i]>=90)
            printf("\nStudent %d: %.2f%%->Good",i+1,per[i]);
        else if(per[i]>=75)
            printf("\nStudent %d: %.2f%%->Average",i+1,per[i]);
        else
        {
            printf("\nStudent %d: %.2f%%->Poor",i+1,per[i]);
            defaulters++;
        }
    }

    printf("\n\nTotal defaulters(<75%% attendance): %d\n",defaulters);
    return 0;
}
