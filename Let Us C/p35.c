//WAP to find the grace marks for a student on the basis of Class and No. of Subjects he has failed in.

#include<stdio.h>
int main()
{
	int cls,nos;
	printf("\nEnter the Class and No.Of Subjects you has failed in: \n");
	scanf("%d %d",&cls,&nos);
	switch(cls){
		case 1:
			if(nos>3)
				printf("\nSorry! You couldn't get grace marks due to your No. Of Subjects.");
			else
				printf("\nYou get a grace of 5 marks per subject.");	
			break;
		
		case 2:
			if(nos>2)
				printf("\nSorry! You couldn't get grace marks due to your class.");	
			else
				printf("\nYou get a grace of 4 marks per subject.");
			break;
			
		case 3:
			if(nos>1)
				printf("\nSorry! You couldn't get grace marks due to your class.");	
			else
				printf("\nYou get a grace of 5 marks. ");
			break;
			
		default: printf("\nSorry! You couldn't get grace marks due to your class.");	
	}
	
	return 0;
} 
