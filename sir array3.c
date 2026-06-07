/WAP to accept two number and find the sum,multiplication,divison,substraction with the help of array.

#include<stdio.h>
#include<conio.h>
main()
{
	int a[6];
	printf("Please enter two number-\n");
	scanf("%d\n%d",&a[0],&a[1]);
	a[2]=a[0]+a[1];
	a[3]=a[0]-a[1];
	a[4]=a[0]*a[1];
	a[5]=a[0]/a[1];
	a[6]=a[0]%a[1];
	printf("Addition=%d\nSubstraction=%d\nMultiplication=%d\nDivison=%d\nRemainder=%d\n\n",a[2],a[3],a[4],a[5],a[6]);
	getch();
	
}
