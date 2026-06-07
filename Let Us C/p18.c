/* find the youngest brother among Ram, Shyam, Ajay. */
#include<stdio.h>
int main()
{
	float r,s,a;
	printf("\nEnter Ram's, Shyam's, Ajay's age: ");
	scanf("%f %f %f",&r,&s,&a);
	if(r<s&&r<a)
		printf("\nRam is Youngest");
	else if(s<r&&s<a)
		printf("\nShyam is Youngest");
	else
		printf("\nAjay is youngest");
	return 0;
}
