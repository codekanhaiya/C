//WAP to find the area and perimeter of Rectangle with the help of pointer.

#include<stdio.h>
#include<conio.h>
void main()
{
	float l,b,area,peri;
	float *p=&l,*q=&b,*r=&area,*s=&peri;
	printf("Length - ");
	scanf("%f",p);
	printf("\t\t\t\t%d,%d\n\n",&p,p);    //Here &p=self addres,p=stored address
	printf("Breath - ");
	scanf("%f",q);
	*r=(*p)*(*q);
	*s=2*(*p+*q);
	printf("Area of Rectangle = %f\n",*r);
    printf("Perimeter of rectangle = %f",*s);
	getch();	
	
}
