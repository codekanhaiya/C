/* check the triangle is valid or not. */
#include<stdio.h>
int main()
{
	float s1,s2,s3,sum;
	printf("\nEnter the angles of triangle: ");
	scanf("%f %f %f",&s1,&s2,&s3);
	sum=s1+s2+s3;
	if(sum==180)
		printf("\nTriangle is valid.");
	else
		printf("\nTriangle is not valid.");
	return 0;
}
