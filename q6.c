/*6. Design a program of library book management system where a small library stores
information of 5 books – each book’s price and number of copies in stock. Use a function with
pointers to calculate the total value of each book. Then use another function pointer to apply
discount policy
• if stock < 3 ? no discount
• If stock = 3 and = 5 ? 10% discount
• If stock > 5 ? 20% discount
Finally, display the total value after applying the discount.*/
#include<stdio.h>
int i=0;
void val(float *p,int *s,float *v)
{;
    for( i=0;i<5;i++)
        *(v+i)=*(p+i)**(s+i);
}

void disc(float *v,int *s)
{
	
    for( i=0;i<5;i++)
    {
        if(*(s+i)>=3 && *(s+i)<=5)
            *(v+i)=*(v+i)*0.9;
        else if(*(s+i)>5)
            *(v+i)=*(v+i)*0.8;
    }
}

int main()
{
    float p[5],v[5];
    int s[5];
    for( i=0;i<5;i++)
    {
        scanf("%f%d",&p[i],&s[i]);
    }
    val(p,s,v);
    disc(v,s);
    for( i=0;i<5;i++)
        printf("\n%.2f",v[i]);
}
