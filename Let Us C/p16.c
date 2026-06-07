/* Check whether a year is leap year or not */
#include<stdio.h>
int main()
{
	int  yr;
	printf("\nEnter a year: ");
	scanf("%d",&yr);
	if(yr%100==0)
	{
		if(yr%400==0)
			printf("\nLeap year");
		else
			printf("\nNot a Leap year.");
	}
	else
	{
		if(yr%4==0)
			printf("Leap year\n");
		else
			printf("Not a Leap year\n");
	}
	return 0;
}
