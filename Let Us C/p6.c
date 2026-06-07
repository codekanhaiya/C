/* Calculation of area, circumference, perimeter */
#include<stdio.h>
int main()
{
	float r_l, r_b, r_a, r_p;
	float c_r, c_a, c_c;
	printf("\nEnter the length and breadth of rectangle: \n");
	scanf("%f %f",&r_l,&r_b);
	r_a = r_l * r_b;
	r_p = 2*(r_l + r_b);
	printf("\nArea of Rectangle = %f",r_a);
	printf("\nPerimeter of Rectangle = %f",r_p);
	
	printf("\n\n\nEnter the radius of Circle: \n");
	scanf("%f",&c_r);
	c_a = 3.14*c_r*c_r;
	c_c = 2*3.14*c_r;
	printf("\nArea of Circle = %f",c_a);
	printf("\nCircumference of Circle = %f",c_c);
	return 0;
}
