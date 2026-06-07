/*Wap to accept 20 integer and print sum of even & odd number separately.*/

#include<stdio.h>
#include<conio.h>
int main()
{
	int n[20],i,esum=0,osum=0,x;
	printf("how many elements will you print- ");
	scanf("%d\n",&x);
	for(i=0;i<x;i++)
	{
		scanf("%d",&n[i]);
		if(n[i]%2==0)
		    {esum=esum+n[i];}
		else{osum=osum+n[i];}
	}
	printf("\n\nSum of Even No. = %d\nSum of Odd No. = %d\n\n\n",esum,osum);
	return(0);
	getch();
}


