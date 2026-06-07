//Program on the basis of call by value.

#include<stdio.h>
#include<conio.h>
void print(int,int);
void main()
{
	int x=10,y=20;
	print(x,y);
	printf("\nX=%d\nYb=%d",x,y);
	getch();
}
print(int a,int b)
{
	a=a+20;b=b+10;
	printf("A=%d\nB=%d",a,b);
}
