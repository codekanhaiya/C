/*WAP to accepts 10 elements into an array and 5 elements into another array and append the 
elements of second array into first array and print the resultant array.*/

#include<stdio.h>
#include<conio.h>
void main()
{
	int a[15],b[5],i;
	printf("Please enter 10 elements: \n");
	for(i=0;i<10;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("\nPlease again enter 5 elements: \n");
	for(i=0;i<5;i++)
	{
		scanf("%d",&b[i]);
	}
	printf("\n\n\t\t\t\tYour total 15 elements :-\n");
	for(i=10;i<15;i++)
	{
		a[i]=b[i-10];
	}
	for(i=0;i<15;i++)
	{
		printf("\t\t\t\t%d\n",a[i]);
	}
	getch();
}
