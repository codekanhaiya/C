/* Insurance of driver */
#include<stdio.h>
int main()
{
	int age;
	char gen, ms;//ms=marital status , gen=gender
	printf("Enter age, gender, marital status: ");
	scanf("%d %c %c",&age,&gen,&ms);
	if((ms=='M')||(ms=='U'&&gen=='M'&&age>30)||(ms=='U'&&gen=='F'&&age>25))
		printf("\nDriver should be insured.");
	else
		printf("\nDriver should not be insured.");
	return 0;
}
