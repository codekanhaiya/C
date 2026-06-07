#include<stdio.h>
#include<conio.h>
void main()
{
	union num
	{
		int x;
		float y;
		char z;
	};
	
	union num a,b,c;
	a.x=4520;
	b.y=50.542852;
	c.z='A';
	
	printf("\n\nX=%d\nY=%f\nZ=%c\n\n\n",a.x,b.y,c.z);
	getch();
}
