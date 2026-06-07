
#include<stdio.h>
#include<conio.h>
main()
{
	int a[2][3][2],i,j,k,sum=0;
	printf("\n Enter no.\n");
	for(i=0;i<2;i++)
	{
		for(j=0;j<3;j++)
		{
			for(k=0;k<2;k++)
			{
				scanf("%d",&a[i][j][k]);	
			}
		}
	}
	
	for(i=0;i<2;i++)
	{  printf("\n\n\n");
		for(j=0;j<3;j++)
		{
			printf("\n");
			for(k=0;k<2;k++)
			{
				printf("%d",a[i][j][k])	;
							sum=sum+a[i][j][k];
				printf("\t");	
			}
		}
	}
	printf("Total Sum Result = %d",sum);
	
	getch();
	
}
