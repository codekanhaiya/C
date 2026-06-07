//Bubble Sort Code
#include<stdio.h>
#include<conio.h>
void print(int *,int);
void bubbleSort(int *,int);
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
	bubbleSort(arr,length);
}

void bubbleSort(int a[],int length)
{
	int i,j;
    for(i=length-1;i>=0;i--)
    {
     	for(j=0;j<=i;j++)
    	{
    		if(a[j+1]<a[j])
    		{
    			int temp=a[j];
    			a[j]=a[j+1];
    			a[j+1]=temp;
			}
		}
	}
	print(a,length);
}

void print(int *ar,int size)
{
	int k;
	printf("\nYour Sorted Array in Ascending Order: ");
	for(k=0;k<=size;k++)
	{
		printf("\t%d",ar[k]);
	}
}
