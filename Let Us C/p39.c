//WAF that receives weight of a commodity in kilograms and returns the equivalent weight in Grams,Tons and Pounds.

#include<stdio.h>
void eqweight(double*,double*,double*);
int main()
{
	double gr,to,po;
	eqweight(&gr,&to,&po);
	printf("\n%lf Grams\n%lf Tons\n%lf Pounds.",gr,to,po);
	
	return 0;
}
void eqweight(double*g, double*t, double*p)
{
	double kg;
	printf("\nEnter the weight in kilograms: ");
	scanf("%lf",&kg);
	*g=kg*1000;
	*t=kg/10000;
	*p=*g/454;
}
