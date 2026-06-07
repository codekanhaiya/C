//WAF to circularly shift their values to right.

#include<stdio.h>
void cirs(int,int,int,int*,int*,int*);
int main()
{
	int x,y,z;
	printf("\nEnter value of X, Y & Z respectively: \n");
	scanf("%d %d %d",&x,&y,&z);
	printf("\nAfter Circular-shift ->\n");
	cirs(x,y,z,&x,&y,&z);
	printf("X = %d\nY = %d\nZ = %d\n",x,y,z);

    printf("\nAfter Circular-shift ->\n");
	cirs(x,y,z,&x,&y,&z);
	printf("X = %d\nY = %d\nZ = %d\n",x,y,z);
	
	printf("\nAfter Circular-shift ->\n");
	cirs(x,y,z,&x,&y,&z);
	printf("X = %d\nY = %d\nZ = %d\n",x,y,z);
	

	return 0;
}
void cirs(int i, int j, int k, int*a, int*b, int*c)
{
	*b=i;
	*c=j;
	*a=k;
}
