//WAP to accept n elements into an array and search wheather a number is exit or not.

#include<stdio.h>
#include<conio.h>
main()
{
	int i=0,a[]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25},n;
	printf ("Please enter any number: ");
	scanf("%d",&n);
	while(i<25)
	{
		if(n==a[i])
		{i++;}
    }
	printf("Your number is exit in this numbers group.\n"); 	 
    
    getch;
}
