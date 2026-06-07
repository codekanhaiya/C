//WAP to create union.

#include<stdio.h>
#include<conio.h>
void main()
{
	union num
	{
		int x;
		float y;
	};
	
	union num a;
	a.x=45200;
	a.y=50.84523;
	printf("\n\nX=%d\nY=%f",a.x,a.y);
	getch();
}
