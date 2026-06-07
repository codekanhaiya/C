//WAP to print the house detail.

#include<stdio.h>
#include<conio.h>
int main()
{
	struct house
	{
		char owner[50];
		char add[50];
		int memb;
	};
	struct house x;
	x.owner="MR. SATYENDRA SINGH";
	x.add="Lucknow\nVairi\nStreet No.-25j";
	x.memb=5;
	
	printf("\n\nThe owner of the house - %s",x.owner);
	printf("\nHouse Address - %s",x.add);
	printf("\nNumber of members into the house ~ %d ",x.memb);
	
	getch();
	return 0;
	
}
