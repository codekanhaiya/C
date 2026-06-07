/* Calculate profit and loss */
#include<stdio.h>
int main()
{
	float cp,sp,p,l;
	printf("\nEnter Cost price and Selling price: ");
	scanf("%f %f",&cp,&sp);
	p=sp-cp;
	l=cp-sp;
	if(p>0)
		printf("\nThe seller made a profit of Rs. %f",p);
	if(l>0)
		printf("\nThe seller incurred loss of Rs. %f",l);
	if(p==0||l==0)
		printf("\nThere is no loss, no profit.");
	return 0;
}
