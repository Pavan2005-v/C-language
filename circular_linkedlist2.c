#include<stdio.h>
#include<stdlib.h>
struct node 
{
	int data;
	struct node *next;
};
typedef struct node NODE;
NODE *head=NULL;
int size=0;
NODE *create()
{
	NODE *newNode=(NODE*)malloc(sizeof(NODE));
	printf("Enter node: ");
	scanf("%d",&newNode->data);
	newNode->next=NULL;
	size++;
	return newNode;
}
void traverse()
{
	NODE *temp=head;
	if(head==NULL)
	{
		printf("List is empty\n");
	}
	do{
		printf("%d ",temp->data);
		temp=temp->next;
	}while(temp!=head);
}
void insertAtbegin()
{
	NODE *temp=create();
	if(head==NULL)
	{
		head=temp;
		temp->next=head;
	}
	else
	{
		NODE *last=head;
		while(last->next!=head)
		{
			last = last->next;
		}
		temp->next=head;
		last->next=temp;
		head=temp;
	}	
}
void insertAtend()
{
	NODE *temp=create();
	if(head==NULL)
	{
		head=temp;
		temp->next=head;
	}
	else 
	{
		NODE *last=head;
		while(last->next!=head)
		{
			last = last->next; 
		}
		last->next=temp;
		temp->next=head;
	}
}
void insertAtAnywhere()
{
	int p,loc=1;
	printf("Enter position: ");
	scanf("%d",&p);
	if(p<1||p>size+1)
	{
		printf("No such position\n");
	}
	else if(p==1)
	{
		insertAtbegin();
	}
	else if(p==size+1)
	{
		insertAtend();
	}
	else 
	{
		NODE *temp=create(),*t=head,*prev;
		for(int i=1;i<p-1;i++)
		{
			t=t->next;
		}
		temp->next=t->next;
		t->next=temp;
	}
}
void deleteAtbegin()
{
	if(head==NULL)
	{
		printf("List is empty");
	}
	NODE *temp=head;
	if(head->next==head)
		{
			printf("First element is deleted: %d",head->data);
			free(head);
			head=NULL;
		}
	else
		{
			NODE *last=head;
			while(last->next!=head)
			{
				last=last->next;
			}
			head=head->next;
			last->next=head;
			printf("First element is deleted: %d",temp->data);
			free(temp);
		}
		size--;
	
}
void deleteAtend()
{
	if(head==NULL)
	{
		printf("List is empty");
	}
	NODE *temp=head;
	if(head->next==head)
		{
			printf("Last element is deleted: %d",head->data);
			free(head);
			head=NULL;
		}
	else
		{
			NODE *last=head,*prev;
			while(last->next!=head)
			{
				prev=last;
				last=last->next;
			}
			prev->next=head;
			printf("Last element is deleted: %d",last->data);
			free(last);	
		}
		size--;
	
}
void deleteAtAnywhere()
{
	int p,loc=1;
	printf("Enter position: ");
	scanf("%d",&p);
	if(p<1||p>size)
	{
		printf("No such position\n");
	}
	else if(p==1)
	{
		deleteAtbegin();
	}
	else if(p==size)
	{
		deleteAtend();
	}
	else 
	{
		NODE *last=head,*prev;
		for(int i=0;i<p-1;i++)
		{
			prev=last;
			last=last->next;
		}
		prev->next=last->next;
		printf("Element at specified position has been deleted: %d\n",last->data);
		free(last);
		size--;
	}
}
int main()
{
	int ch;
	do{
		printf("\n1.Insert At begining\n2.Insert At end\n3.Insert At Anywhere\n");
		printf("4.Delete At begining\n5.Delete At end\n6.Delete At anywhere\n");
		printf("7.Traverse\n8.Size\n9.Exit\n");
		printf("Enter your choice: ");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:
				insertAtbegin();
				break;
			case 2:
				insertAtend();
				break;
			case 3:
				insertAtAnywhere();
				break;
			case 4:
				deleteAtbegin();
				break;
			case 5:
				deleteAtend();
				break;
			case 6:
				deleteAtAnywhere();
				break;
			case 7:
				traverse();
				break;
			case 8:
				printf("Size: %d\n",size);
				break;
			case 9:
				exit(0);
				break;
			default:
				printf("Enter valid choice\n");
				break;
		}
	}while(1);
	return 0;
}
