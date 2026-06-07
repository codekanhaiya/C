//Return by address program.

#include<stdio.h>
#include<stdio.h>
int display(int,int);
int main()
{
	int a,b,multi=0;
	printf("Please enter two integer:\n");
	scanf("%d,%d",&a,&b);
	multi=display(a,b);
	printf("Their Multiplication = %d ",multi);
	return 0;
	getch();
}
int x,y;
int display(x,y)
{
	int z;
	z=x*y;
	return z;
	
}

