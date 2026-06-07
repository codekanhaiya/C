//WAP to accept 10 integer values into an array and print the maximum and minimum values.

#include<stdio.h>
#include<conio.h>
 main()
{
	int a[10],i,min=9999,max=0,r;
	printf("\nPlease enter ten integer-\n");
	for(i=0;i<=9;i++)
	{
		scanf("%d",&a[i]);
		r=a[i];
		if(r<=min) min=r;
		if(r>=max) max=r;
	}
	printf("Maximum value=%d\nMinimum value=%d",max,min);
	getch();
}

