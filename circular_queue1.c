#include<stdio.h>
#include<stdlib.h>
struct queue
{
	int size;
	int f;
	int r;
	int *arr;
};
typedef struct queue q;
int isFull(q *q)
{
	if(((q->r+1)%q->size)==q->f)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}
int isEmpty(q *q)
{
	if(q->f==q->r)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}
void enqueue(q *q,int val)
{
	if(isFull(q))
	{
		printf("Queue overflow\n");
	}
	else
	{
		q->r=(q->r+1)%q->size;
		q->arr[q->r]=val;
	}
}
void dequeue(q *q)
{
	if(isEmpty(q))
	{
		printf("Queue underflow\n");
	}
	else
	{
		q->f=(q->f+1)%q->size;
		q->arr[q->f];	
	}
}
void peek(q *q)
{
	if(isEmpty(q))
	{
		printf("Queue is empty\n");
	}
	else
	{
		printf("%d\n",q->arr[(q->f+1)%q->size]);
	}
}
int size(q *q)
{
	if(isEmpty(q))
	{
		printf("Queue is empty\n");
	}
	return (q->r-q->f+1)-1;
}
void traverse(q *q)
{
	if(isEmpty(q))
	{
		printf("Queue is empty\n");
	}
	else
	{
		for(int i=q->f+1;i<=q->r;i++)
		{
			printf("%d ",q->arr[i]);
		}
		printf("\n");
	}
}
int main()
{
	q *qu=(q*)malloc(sizeof(qu));
	qu->f=qu->r=0;
	qu->size=10;
	qu->arr=(int*)malloc(qu->size*sizeof(int));
	int ch;
	int val;
	do {
        printf("\n1.Enqueue\n2.Dequeue\n3.Peek\n4.Size\n5.Traverse\n6.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: {
                printf("Enter element: ");
                scanf("%d", &val);
                enqueue(qu, val);
                break;
            }
            case 2:
                dequeue(qu);
                break;
            case 3:
                peek(qu);
                break;
            case 4:
                printf("%d",size(qu));
                break;
            case 5:
            	traverse(qu);
            	break;
            case 6:
            	exit(0);
            default:
                printf("Enter valid option\n");
        }
    } while (1);

    return 0;


}


