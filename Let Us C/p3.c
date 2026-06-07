/* Conversion of distance */
#include<stdio.h>
int main()
{
	float km, m, cm, ft, inch;
	printf("\nEnter the distance in kilometers: ");
	scanf("%f",&km);
	m=km*1000;
	cm=m*100;
	inch=cm/2.54;
	ft=inch/12;
	printf("\nDistance in meters = %f",m);
	printf("\nDistance in centimeters = %f",cm);
	printf("\nDistance in inches = %f",inch);
	printf("\nDistance in feet = %f",ft);
}
