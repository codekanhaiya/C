/*Calculation of BMI(Body Mass Index)*/
#include<stdio.h>
int main()
{
	float weight,height,bmi;
	printf("Please enter  the height(in meters) and weight(in kg) respectivily: \n");
	scanf("%f %f",&weight,&height);
	bmi=weight/(height*height);
	if(bmi<15)
	{printf("\nBMI index: Starvation");	}
	else if(bmi>=15&&bmi<=17.5)
	{printf("\nBMI index: Anorexic");	}
	else if(bmi>=17.6&&bmi<=18.5)
	{printf("\nBMI index: Underweight");	}
	else if(bmi>=18.6&&bmi<=24.9)
	{printf("\nBMI index: Ideal");	}
	else if(bmi>=25&&bmi<=25.9)
	{printf("\nBMI index: Overweight");	}
	else if(bmi>=30&&bmi<=30.9)
	{printf("\nBMI index: Obese");	}
	else if(bmi>=40)
	{printf("\nBMI index: Morbidly Obese");	}
	else
	{printf("\nNot Perfect");	}
	return 0;
}
 
