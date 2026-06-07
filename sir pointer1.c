#include<stdio.h>
#include<conio.h>
 void main()
{
	int x,y,z,*X,*Y,*Z,s;
	printf("Give the value of x & y: ");
	scanf("%d,%d",&x,&y);
	X=&x; Y=&y;
	z=*X+*Y;
	Z=&z;
	printf("\nSum=%d",*Z);
	printf("\nAddress of x=%u",X);
	printf("\nAddress of y=%u",&y);
	printf("\nAddress of *X=%d",&X);
	printf("\nAddress of *y=%d",&Y);
	s=sizeof(X);
	printf("\nSize of any pointer variable=%d byte",s);
	getch();
	
}
