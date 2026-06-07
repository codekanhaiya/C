/*check whether a triangle is valid or not. */
#include<stdio.h>
int main()
{
	float s1,s2,s3,ls,sum;
	printf("\nEnter three sides of a triangle: ");
	scanf("%f %f %f",&s1,&s2,&s3);
	if(s1>s2)
	{
		if(s1>s3)
			{sum=s2+s3; ls=s1;}
		else
			{sum=s1+s2; ls=s3;}
	}
	else
	{
		if(s2>s3)
			{sum=s1+s3; ls=s2;}
		else
			{sum=s1+s2; ls=s3;}
	}
	if(sum>ls)
		printf("\nThe triangle is valid.");
	else
		printf("\nThe triangle is not valid.");
	return 0;
}
