//WAP to add first seven terms of the following series--->
//   (1/1!)+(2/2!)+(3/3!)+...........

#include<stdio.h>
int main()
{
	int x=1,y;
	float sum=0.0,fact;
	for(x=1; x<=7; x++)
	{
		fact=1.0;
		for(y=1; y<=x; y++)
		{
			fact=fact*y;
		}
		sum=sum+x/fact;
	}
	printf("Sum of series = %f\n",sum);
	
	return 0;
}
