//Selection Sort Code
#include<stdio.h>
#include<conio.h>
void print(int *,int);
void selectionSort(int *,int);
void main()
{
	int i,num,arr[10];
	printf("How many element will you insert in your Aarry: ");
	scanf("%d",&num);
	printf("\nYou can Insert  >>>\n");
	for(i=0;i<num;i++)
	{
		scanf("%d",&arr[i]);
	}
	int length=sizeof(arr[5]);
	selectionSort(arr,length);
}

void selectionSort(int a[],int length)
{
	int i,j,min;
	for(i=0;i<length-1;i++)
	{
		min=i;
		for(j=i+1;j<length;j++)
		{
			min=j;
			if(min!=i)
			{
				int  swap=a[i];
				a[i]=a[min];
				a[min]=swap;
			}
		}
	}
	print(a,length);
}

void print(int *ar,int size)
{
	int k;
	printf("\nYour Sorted Array in Assending Order: ");
	for(k=0;k<=size;k++)
	{
		printf("\t%d",ar[k]);
	}
}
