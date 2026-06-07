/* temperature conversion into different measurment */
#include<stdio.h>
int main()
{
	float fahren, centi, kalvin, rue;
	printf("\nEnter the temperature in Fahrenheit: ");
	scanf("%f",&fahren);
	/* relation between different units:
	     (c-0)/100=(f-32)/180=(k-273)/100=(r-0)/80
	       */
	centi=(fahren-32)*5/9;
    rue=centi*5/4;
    kalvin=centi+273;
    printf("\nTemperature in Centigrade = %f",centi);
    printf("\nTemperature in Reaumur = %f",rue);
    printf("\nTemperature in Kelvin = %f",kalvin);
	return 0;
}
