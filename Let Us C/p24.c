/* change the RGB format to CMYK format */
#include<stdio.h>
#include<math.h>//this header file is not present so Max() is not supported.
int main()
{
	int A,B,C,  r, g, b, c, m, y, k, wh;//wh==>white
	printf("Please give the RGB format: \n");
	scanf("%d %d %d",&r,&g,&b);
	A=r/255;  
	B=g/255;  
	C=b/255;

	if(A>=B&&A>=C)
		{wh=A;}
	else if (B>=A&&B>=C)
		{wh=B;}
	else
		{wh=c;}

	printf("a=%d\nb=%d,c=%d,wh=%d",A,B,C,wh);

	c=(wh-(r/255))/wh;
	m=(wh-(g/255))/wh;
	y=(wh-(b/255))/wh;
	k=1-wh;//k==>black
		
	printf("\n CMYK format: %d %d %d %d",c,m,y,k);
	return 0;
}
