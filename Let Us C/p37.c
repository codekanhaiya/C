/* Write a function that receives 5 integers and returns sum,average and standard
deviation of these numbers. Call the function from main() and print the result in main(). */

#include<stdio.h>
#include<math.h>
void stats(int*, float*, double*);
int main()
{
	int sum;
	float avg;
	double stdev;
	stats(&sum,&avg,&stdev);
	printf("\nSum = %d\nAverage = %f\nStandard deviation = %lf\n",sum,avg,stdev);
		
	return 0;
}
void stats(int*s,float*a,double*st)
{
	int n1,n2,n3,n4,n5;
	printf("\nEnter five numbers: \n");
	scanf("%d %d %d %d %d",&n1,&n2,&n3,&n4,&n5);
	*s=n1+n2+n3+n4+n5;
	*a=*s/5;
	*st=sqrt((
			  pow((n1-*a),2) + pow((n2-*a),2) + pow((n3-*a),2) + pow((n4-*a),2) + pow((n5-*a),2)
	)/4);
}
