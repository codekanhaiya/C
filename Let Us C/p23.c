/* find the category of triangle */
#include<stdio.h>
int main()
{
	float l1,l2,l3;
	printf("Enter the three sides of triangle: \n");
	scanf("%f %f %f",&l1,&l2,&l3);
	if(l1==l2&&l3==l1)
		printf("\nIsosceles Triangle");
	else if(l1==l2||l2==l3||l1==l3)
		printf("\nEquilateral Triangle");
	else
		printf("\nScalene Triangle");
	
	if(l1*l1==l2*l2+l3*l3||l2*l2==l1*l1+l3*l3||l3*l3==l1*l1+l2*l2)
		printf("\nTriangle is also a Right-Angled Triangle.");
	else
		printf("\nNot a Right-Angled Triangle.");
	return 0;
}
