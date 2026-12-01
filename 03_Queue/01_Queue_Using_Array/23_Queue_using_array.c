#include<stdio.h>

#define MAX 5

int g_iRear=-1;
int g_iFront=0;

int IsQueueFull()
{
	if(g_iRear == MAX -1)
		 return 1;

    return 0;
}

int IsEmpty()
{ 
	if(g_iRear == -1)
		return 1;

	return 0;
}

void EnQueue(int *pQueue, int iNo)
{
	if(IsQueueFull())
	{
		printf("Queue is Full");
		return;
	}

	pQueue[++g_iRear]=iNo;
}

int DeQueue(int *pQueue)
{
	int iDelData;

	if(IsEmpty())
	{
		printf("Queue  Is Empty");
		return -1;
	}

	iDelData= pQueue[g_iFront];

	if(g_iRear == g_iFront)
	{
		g_iRear=-1;
		g_iFront=0;
	}
	else
		g_iFront++;

	return iDelData;
}

void Display(const int *pQueue)
{
	int iCounter;

	if(g_iRear == -1)
	{
		printf("Queue Is Empty");
		return;
	}

	for(iCounter=g_iFront; iCounter<=g_iRear; iCounter++)
	{
		printf("%d\t",pQueue[iCounter]);
	}
	printf("\n");
}	

int main()
{
	int Queue[MAX];

	EnQueue(Queue,10);
	EnQueue(Queue,20);
	EnQueue(Queue,30);

	Display(Queue);

	printf("Deleted Data is:%d\n",DeQueue(Queue));

	Display(Queue);

	return 0;
}

