#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
};
typedef struct node NODE;
NODE *head=NULL;
int s=0;
NODE *create()
{
	NODE *n=(NODE*)malloc(sizeof(NODE));
	s++;
	return n;
	
}
void insertAtbegin(int m)
{
	NODE *n=create();
	n->data=m;
	if(head==NULL)
	{
		head=n;
		head->next=head;
	}
	else
	{
		NODE *t=head;
		while(t->next!=head)
		{
			t=t->next;
		}
		n->next=head;
		t->next=n;
		head=n;
	}
}
void insertAtend(int n)
{
	NODE *m=create();
	m->data=n;
	if(head==NULL)
	{
		head=m;
		head->next=head;
	}
	else
	{
		NODE *t=head;
		while(t->next!=head)
		{
			t=t->next;
		}
		t->next=m;
		m->next=head;
	}
}
void insertAtanyposition(int o)
{
	int p,l=1;
	printf("Enter position: ");
	scanf("%d",&p);
	if(p==1)
	{
		insertAtbegin(o);
	}
	else if(p==s+1)
	{
		insertAtend(o);
	}
	else if(p>s+1||p<0)
	{
		printf("No such position");
	}
	else
	{
		NODE *h=create();
		h->data=o;
		NODE *n=head;
		NODE *prev=NULL;
		while(l<p)
		{
			l++;
			prev=n;
			n=n->next;
		}
		prev->next=h;
		h->next=n;	
	}
}
void traversal()
{
	NODE *t=head;
	if(head==NULL)
	{
		printf("NULL");
	}
	do
	{
		printf("%d ",t->data);
		t=t->next;
	}while(t!=head);
	printf("\n");
}
void deleteAtbegin()
{
	if(head==NULL)
	{
		printf("List is empty\n");
	}
	if(head->next==head)
	{
		printf("Deleted element: %d\n",head->data);
		free(head);
		head=NULL;
		s--;
	}
	else
	{
		NODE *n=head;
		NODE *t=head;
		while(t->next!=head)
		{
			t=t->next;
		}
		head=head->next;
		t->next=head;
		printf("Element deleted: %d\n",n->data);
		free(n);
		s--;
	}
}
void deleteAtend()
{
	if(head==NULL)
	{
		printf("List is empty\n");
	}
	if(head->next==head)
	{
		printf("Deleted element: %d\n",head->data);
		free(head);
		head=NULL;
		s--;
	}
	else
	{
		NODE *t=head;
		NODE *prev=NULL;
		while(t->next!=head)
		{
			prev=t;
			t=t->next;
		}
		prev->next=head;
		free(t);
		s--;
	}
}
void deleteAtanyposition()
{
	int p,l=1;
	printf("Enter position: ");
	scanf("%d",&p);
	if(p==1)
	{
		deleteAtbegin();
	}
	else if(p==s)
	{
		deleteAtend();
	}
	else if(p<0||p>s)
	{
		printf("No such position");
	}
	else
	{
		NODE *t=head;
		NODE *prev=NULL;
		while(l<p)
		{
			l++;
			prev=t;
			t=t->next;	
		}
		prev->next=t->next;
		free(t);
		s--;
	}
}
void search()
{
	NODE *n=head;
	int p;
	printf("Enter node to be searched: ");
	scanf("%d",&p);
	int c =0;
	for(int i=0;i<s;i++)
	{
		c++;
		if(n->data==p)
		{
			printf("Found at %d position\n",c);
		}
		n=n->next;
	}
}
int Sorted()
{
	NODE *i,*j;
	for(i=head;i->next!=head;i=i->next)
	{
		for(j=i->next;j!=head;j=j->next)
		{
			if(i->data>j->data)
			{
				return 0;
			}
		}
	}
	return 1;
}
int main()
{
	insertAtbegin(1);
	insertAtend(2);
	insertAtend(3);
	insertAtend(4);
	insertAtend(5);
	insertAtend(6);
	insertAtend(9);
	traversal();
	//insertAtanyposition(7);
	//deleteAtend();
	//deleteAtanyposition();
	//deleteAtbegin();
	//search();
	//traversal();
	//printf("%d",s);
	if(Sorted())
	{
		printf("Sorted circular linked list");
	}
	else
	{
		printf("Unsorted circular linked list");
	}
	return 0;
}
