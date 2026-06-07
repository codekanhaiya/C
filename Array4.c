//WAP to accept N elements into an array and modify the elements at reajuired position and print the resultant array.

#include"stdio.h"
#include"conio.h"
void main()
{
	double x[40],sum=0; int i, n;
	printf("How many elements will you enter ?\nAnswer = ");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("\n\nSo you print %d element :  ",i+1);
		scanf("%lf",(x+i));
	}
	i=n-1;
	printf("\n\n\n\t\t\tReajuired position :--\n\n");
	while(i>-1)
	{
		printf("%lf\t\tAddress=%u\n",*(x+i),(x+i));
		sum=sum+x[i];
		i--;		
	}
	printf("\n\nResultant Array=%lf\t\tAddress=%x\n\n",sum,&sum);
	
}
