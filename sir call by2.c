//program on the basis of "the call by reference".

#include<stdio.h>
#include<conio.h>
void print(int*,int*);
void main()
{
	int x=10,y=20;
	printf("\n\nx=%d\ny=%d",x,y);
		printf("\n\n\tAfter Calling-");
	print(&x,&y);
	printf("\n\nx=%d\ny=%d",x,y);
	getch();
}
void print(int *a,int *b)
{
	printf("\n\na=%d\nb=%d",*a,*b);
	*a=*a+20;
	*b=*b+40;
	printf("\n\na=%d--%d\nb=%d--%d",*a,a,*b,b);
}
