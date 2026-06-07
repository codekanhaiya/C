//Insertion Sort Code
#include<stdio.h>
#include<conio.h>
void print(int *,int);
void insertionSort(int *,int);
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
	insertionSort(arr,length);
}

void insertionSort(int a[],int length)
{
	int i;
	for(i=1;i<=length;i++)
	{
		int key = a[i];
		int j=i-1;
		while(key<a[j] && j>=0)
		{
	       a[j+1]=a[j];
	       j--;
		}
		a[j+1]=key;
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
