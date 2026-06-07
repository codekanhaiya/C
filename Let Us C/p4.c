/* Calculation of aggregate & percentege marks */
#include<stdio.h>
int main()
{
	int m1, m2, m3, m4, m5, aggr;
	float per;
	printf("\nEnter five subject marks: \n");
	scanf("%d %d %d %d %d",&m1,&m2,&m3,&m4,&m5);
	aggr=m1+m2+m3+m4+m5;
	per=aggr/5;
	printf("\nAggregate Marks = %d",aggr);
	printf("\nPercentege Marks = %f",per);
	return 0;
}
