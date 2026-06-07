/* Calculation of Simple Interest*/
/*Author-Kanhaiya Gupta Date-17/07/2022 */
#include<stdio.h>
int main()
{
	int pri, noy;
	float ra, si;
	printf("Please Enter the value of P.A., Rate, NOY:\n");
	scanf("%d %f %d",&pri,&ra,&noy);
	/*formula of sumple interest */
	si = pri*noy*ra/100;
	printf("Simple Interest: %f",si);
	return 0;
}
