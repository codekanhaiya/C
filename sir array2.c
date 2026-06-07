//WAP to accept subject marks in an array and print their addition.

#include<stdio.h>
#include<conio.h>
int main()
{
	float s[5],sum=0,avg;
	int i;
	printf("Please inter the five subject Marks______\n");
	for(i=0;i<5;i++)
	{
		scanf("%f",&s[i]);
		sum=sum+s[i];
	}
	avg=sum/5;
	printf("Sum of all marks=%f\nPrecent=%f\n\n\n",sum,avg);
	return(0);
	getch();
	
}
