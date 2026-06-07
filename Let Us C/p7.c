/* Find area of triangle,given its sides */
#include<stdio.h>
#include<math.h>    /* for sqrt() */
int main()
{
	float a,b,c,sp,area;
	printf("\nEnter sides of triangle: \n");
	scanf("%f %f %f",&a,&b,&c);
	sp=(a+b+c)/2;
	area=sqrt(sp*(sp-a)*(sp-b)*(sp-c));
	printf("Area of Triangle = %f\n",area);
	return 0;
}

