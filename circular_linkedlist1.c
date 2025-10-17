#include<stdio.h>
#include<stdlib.h>
typedef struct node
{
	int data;
	struct node *next;
}NODE;
int size=0;
NODE *head=NULL;
NODE* create()
{
	NODE *newNode=(NODE*)malloc(sizeof(NODE));
	printf("Enter data: ");
	scanf("%d",&newNode->data);
	newNode->next=NULL;
	size++;
	return newNode;
}
void traverse()
{
	if(head==NULL)
	{
		printf("List is empty\n");
		return;
	}
	NODE *temp=head;
	printf("Circular linked List: ");
	do
	{
		printf("<--%d-->",temp->data);
		temp=temp->next;
	}while(temp!=head);
}
void insertAtbegin()
{	NODE *newNode=create();
	if(head==NULL)
	{
		head=newNode;
		head->next=head;
	}
	else
	{
		NODE *last=head;
		while(last->next!=head)
		{
			last=last->next;
		}
		newNode->next=head;
		last->next=newNode;
		head=newNode;
	}
}
void insertAtend()
{
	NODE *newNode=create();
	if(head==NULL)
	{
		head=newNode;
		head->next=head;
	}
	else
	{	NODE *temp=head;
		while(temp->next!=head)
		{
			temp=temp->next;
		}
		temp->next=newNode;
		newNode->next=head;
	}
}
void insertAnywhere()
{
	int p;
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
		NODE *newNode=create();
		NODE *temp=head;
		for(int i=1;i<p-1;i++)
		{
			temp=temp->next;
		}
		newNode->next=temp->next;
		temp->next=newNode;
	}
}
deleteAtbegin()
{
	if(head==NULL)
	{
		printf("List is empty\n");
		return;
	}
	NODE *temp=create();
	if(head->next==head)
	{
		printf("%d - First element is deleted",head->data);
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
		printf("%d - First element is deleted\n",temp->data);
		free(temp);
	}
	size--;
}
void deleteAtend()
{
	if(head==NULL)
	{
		printf("List is empty\n");
		return;
	}
	NODE *temp=create();
	if(head->next==head)
	{
		printf("%d - Last element is deleted\n",head->data);
		free(head);
		head=NULL;
	}
	else
	{
		NODE *prev=NULL;
		NODE *temp=head;
		while(temp->next!=NULL)
		{
			prev=temp;
			temp=temp->next;
		}
		prev->next=head;
		printf("%d - Last element is deleted",temp->data);
		free(temp);
	}
	size--;
}
void deleteAnywhere()
{
	int p;
	printf("Enter position: ");
	scanf("%d",&p);
	if(p<1||p>size)
	{
		printf("Invalid position\n");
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
		NODE *prev=NULL;
		NODE *temp=head;
		for(int i=1;i<p;i++)
		{
			prev=temp;
			temp=temp->next;
		}
		prev->next=temp->next;
		printf("%d - Specified positioned element is removed\n",temp->data);
		free(temp);
		size--;
	}	
}
int main()
{
	int ch;
	do
	{
		printf("\n1.Insert at Begin\n");
		printf("2.Insert At end\n");
		printf("3.Insert Anywhere\n");
		printf("4.Delete At Begin\n");
		printf("5.Delete At End\n");
		printf("6.Delete Anywhere\n");
		printf("7.Traverse\n");
		printf("8.Size\n");
		printf("9.Exit\n");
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
				insertAnywhere();
				break;
			case 4:
				deleteAtbegin();
				break;
			case 5:
				deleteAtend();
				break;
			case 6:
				deleteAnywhere();
				break;
			case 7:
				traverse();
				break;
			case 8:
				printf("Size of the list: %d",size);
				break;
			case 9:
				exit(0);
				break;
			default:
				printf("Enter valid choice!!!");
				break;
		}
	}while(1);
	return 0;
}

