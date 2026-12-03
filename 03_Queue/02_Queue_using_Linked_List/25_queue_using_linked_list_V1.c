#include<stdio.h>
#include<malloc.h>

#define MAX 5

struct node
{
	int iData;
	struct node *pNext;
}; 

void Display(struct node *pHead)
{
  if(IsQueueEmpty(pHead))
  {
  	printf("Queue is empty");
  	return;
  }

    while(pHead != NULL)
    {
        printf("|%d|->", pHead->iData);
        pHead = pHead->pNext;
    }
    printf("\n");
    
}

int CountNodes(struct node *pHead)
{
      int iCount=0;


      while(pHead != NULL)
      {
        iCount++;
        pHead= pHead->pNext;
      }

      return iCount;
}


void EnQueue(struct node **ppHead, int iNo)
{
	struct node *pNewNode = NULL;
    struct node *pTemp = NULL;

    if(IsQueueFull(*ppHead))                                       
    {
        printf("Queue is full.\n");
        return;
    }


    pNewNode = (struct node*)malloc(sizeof(struct node));

    if(NULL == pNewNode)
    {
        printf("Memory Allocation Failed");
        return;
    }

    pNewNode->iData = iNo;
    pNewNode->pNext = NULL;


    if((*ppHead) == NULL)                                   
    {
        *ppHead = pNewNode;

        return;
    }

    pTemp = *ppHead;                                       

    while(pTemp->pNext != NULL)
    {
        pTemp = pTemp->pNext;
    }
    pTemp->pNext = pNewNode;

}

int DeQueue(struct node **ppHead)
{
	int iDelData=0;
	struct node *pTemp=NULL;

	if(IsQueueEmpty(*ppHead))
	{
	  printf("Queue is empty");
	  return -1;
	}

    iDelData = (*ppHead)->iData;

    if((*ppHead)->pNext == NULL)
    {
        free(*ppHead);
        *ppHead = NULL;

        return iDelData;
    }

    pTemp = *ppHead;
    *ppHead = (*ppHead)->pNext;
    pTemp->pNext = NULL;
    free(pTemp);
    pTemp = NULL;

    return iDelData;


}

int IsQueueFull(struct node *pHead)
{
   if(CountNodes(pHead) == MAX)
	     return 1;

	return 0;
}

int  IsQueueEmpty(struct node *pHead)
{
	if(CountNodes(pHead) == 0)    
	   return 1;

	return 0;
}

void DeleteAll(struct node **ppHead)
{
    struct node *pTemp= NULL;

    while(*ppHead != NULL)
    {
        pTemp=*ppHead;
        *ppHead=pTemp->pNext;
        pTemp->pNext=NULL;
        free(pTemp); 
    }
}

int main()
{
	struct node *pQueue=NULL;

	EnQueue(&pQueue,10);
	EnQueue(&pQueue,20);
	EnQueue(&pQueue,30);

	Display(pQueue);

	printf("Deleted Data is %d\n",DeQueue(&pQueue));

	Display(pQueue);

	if(pQueue != NULL)
	{
	  DeleteAll(&pQueue);
	  pQueue=NULL;
	}

	return 0;
}
