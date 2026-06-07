//WAP to accept n elements into an array, copy the elements into another array and print the resultant array.

#include<stdio.h>
#include<conio.h>
 int main()
 {
 	int a[50],b[50],sum=0,n,i;
 	printf("How many elements will you print-");
 	scanf("%d",&n);
 	printf("Please enter your elements:\n");
 	for(i=0;i<n;i++)
	{scanf("%d",&a[i]);
	sum=sum+a[i];}
	printf("Resultant array=%d\n\nReverse printing....\n",sum);
	for(i=n-1;i>=0;i--)
	{
		b[i]=a[i];
		printf("%d\n",b[i]);
	}
	getch();
	return(0);
 }
