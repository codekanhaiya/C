//return by address program.

#include <stdio.h>
#include<conio.h>
int *display(int,int);
int main()
{
	int i,j,*multi=0;
	printf("Please enter the two number:\n ");
	scanf("%d,%d",&i,&j);
	multi=display(i,j);
	printf("\n\nTheir multiplication=%d",*multi);
	return 0;
	getch();
}
int *display(int x,int y )
{
	int z;
	z=x*y;
	return (&z);
}
