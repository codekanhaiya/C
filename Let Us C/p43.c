//Program to use macros in header file "areaperi.h" 

#include<stdio.h>
#include"areaperi.h"

int main()
{
	int d,a,b;
	float sid1, sid2, sid3, sid, p_tri, p_cir, p_sqr, a_tri, a_cir, a_sqr;
	float r,base,height;
	printf("\nEnter radius of circle: ");
	scanf("%f",&r);
	p_cir = PERIC(r);
	a_cir = AREAC(r);
	printf("\nCircumference of circle = %f\nArea of circle = %f\n",p_cir,a_cir);
	
	printf("\nEnter the side of square: ");
	scanf("%f",&sid);
	p_sqr = PERIS(sid);
	a_sqr = AREAS(sid);
	printf("\nPerimeter of square = %f\nArea of square = %f\n",p_sqr,a_sqr);
	
	
	printf("\nEnter length of 3 sides of triangle: ");
	scanf("%f %f %f",&sid1,&sid2,&sid3);
	p_tri = PERIT(sid1,sid2,sid3);
	printf("\nPerimeter of triangle = %f",p_tri);
	printf("\nEnter base and height of triangle: ");
	scanf("%f %f",&base,&height);
	a_tri = AREAT (base,height);
	printf("\nArea of triangle = %f\n",a_tri);
	
	return 0;
}
