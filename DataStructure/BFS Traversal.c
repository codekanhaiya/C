//Breadth First Search Coding
#include<stdio.h>
#include<conio.h>

#define max 5

void  breadth_first_search(int adj[][max], int visited[], int start)
{
  int queue[max],rear=-1,front=-1,i,k;
  for(k=0;k<max;k++)
      visited[k]=0;
	  
queue[++rear]=start;
++front;
visited[start] = 1;

while(rear>=front)  //Queue is empty
{
   start = queue[front++];
   printf("%c-",start + 65);
   
   for(i=0;i<max;i++)
   {
   	if(adj[start][i] && visited[i] == 0)
   	{
   		queue[++rear] = i;
   		visited[i] = 1;
	}
   }
}	
}

int main()
{
	int visited[max]={0};  //visited matrix in 1D
	int adj[max][max],i,start,j; //Adjacency Matrix in 2D
	printf("\n Enter The Adjacency matrix: ");
	for(i=0;i<max;i++)
	for(j=0;j<max;j++)
	scanf("%d ",&adj[i][j]);
	printf("Give me start node to tarversal: ");
	scanf("%d",&start);
	printf("BFS Traversal:  ");
	   breadth_first_search(adj,visited,start);
	
	getch();
	return 0;
}



