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
	NODE *temp=(NODE*)malloc(sizeof(NODE));
	printf("Enter node: ");
	scanf("%d",&temp->data);
	temp->next=NULL;
	size++;
	return temp;
}
void traverse()
{
	NODE *temp=head;
	if(head==NULL)
	{
		printf("List is empty\n");
	}
	do{
		printf(" -> %d ",temp->data);
		temp=temp->next;
	}while(temp!=head);
}
void insertAtbegin()
{
	NODE *temp=create();
	if(head==NULL)
	{
		head=temp;
		head->next=head;
	}
	else
	{
		NODE *t=head;
		while(t->next!=head)
		{
			t=t->next;
		}
		temp->next=head;
		t->next=temp;
		head=temp;
	}
}
void insertAtend()
{
	NODE *temp=create();
	if(head==NULL)
	{
		head=temp;
		head->next=head;
	}
	else
	{
		NODE *t=head;
		while(t->next!=head)
		{
			t=t->next;
		}
		t->next=temp;
		temp->next=head;
	}
}
void insertAtAnywhere()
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
		NODE *temp=create(),*prev=NULL,*t=head;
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
		printf("List is empty\n");
	}
	NODE *temp=head;
	if(head->next==head)
	{
		printf("%d - First element is deleted\n",head->data);
		free(head);
		head=NULL;
	}
	else
	{
		NODE *t=head;
		while(t->next!=head)
		{
			t=t->next;
		}
		head=head->next;
		t->next=head;
		printf("First element is deleted - %d\n",temp->data);
		free(temp);
	}
	size--;
}
void deleteAtend()
{
	if(head==NULL)
	{
		printf("List is empty\n");
	}
	NODE *temp=head;
	if(head->next==head)
	{
		printf("Last element in the list is deleted - %d\n");
		free(head);
		head=NULL;
	}
	else
	{
		NODE *t=head,*prev=NULL;
		while(t->next!=head)
		{
			prev=t;
			t=t->next;
		}
		prev->next=head;
		printf("Last element in the list is deleted - %d\n",t->data);
		free(t);	
	}
	size--;
}
void deleteAtAnywhere()
{
	int p;
	printf("Enter position: ");
	scanf("%d",&p);
	if(p<1||p>size)
	{
		printf("No such position\n");
	}
	else if (p==1)
	{
		deleteAtbegin();
	}
	else if(p==size)
	{
		deleteAtend();
	}
	else 
	{
		NODE *t=head,*prev=NULL;
		for(int i=1;i<p;i++)
		{
			prev=t;
			t=t->next;
		}
		prev->next=t->next;
		printf("Element at specified position is deleted - %d",t->data);
		free(t);
		size--;
	}
}
int main()
{
	int ch;
	do{
		printf("\n1.Insert at begining\n2.Insert at end\n3.Insert at anywhere\n");
		printf("4.Delete at begining\n5.Delete at end\n6.Delete at anywhere\n");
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
			default:
				printf("Enter valid choice\n");
				break;
		}
	}while(1);
	return 0;
}
