// Grade of steel
#include<stdio.h>
int main()
{
	int hard,tens;
	float carb;
	printf("Pleasem enter the Hardness, Carbon content, Tensile strength respectivily: \n");
	scanf("%d %f %d",&hard,&carb,&tens);
	if(hard>50&&carb<0.7&&tens>5600)
	{
		printf("\nGrade:10");
	}
	else if(hard>50&&carb<0.7)
	{
		printf("\nGrade:9");
	}
	else if(carb<0.7&&tens>5600)
	{
		printf("\nGrade:8");
	}
 	else if(hard>50&&tens>5600)
 	{
 		printf("\nGrade:7");
    }
    else if(hard>50||carb<0.7||tens>5600)
    {
    	printf("\nGrade:6");
	}
	else
	{
		printf("\nGrade:5");
	}
	return 0;
}
