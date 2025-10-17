#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
};
typedef struct node NODE;
int size=0;
NODE *head=NULL;
NODE *create()
{
	NODE *newNode=(NODE*)malloc(sizeof(NODE));
	printf("Enter node: ");
	scanf("%d",&newNode->data);
	newNode->next=NULL;
	size++;
	return newNode;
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
void insertAtanywhere()
{
	int p,loc=1;
	printf("Enter position: ");
	scanf("%d",&p);
	if(p==1)
	{
		insertAtbegin();
	}
	else if(p==size+1)
	{
		insertAtend();
	}
	else if(p<1||p>size+1)
	{
		printf("No such position\n");
	}
	else
	{
		NODE *t=head;
		NODE *temp=create();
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
	NODE *t=head;
	if(head->next==head)
	{
		printf("First element deleted: %d\n",head->data);
		free(head);
		head=NULL;
	}
	else
	{
		NODE *temp=head;
		while(t->next!=head)
		{
			t=t->next;
		}
		head=head->next;
		t->next=head;
		printf("First element is deleted: %d\n",temp->data);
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
	NODE *t=head;
	if(head->next==head)
	{
		printf("First element deleted: %d\n",head->data);
		free(head);
		head=NULL;
	}
	else
	{
		NODE *prev=NULL;
		while(t->next!=head)
		{
			prev=t;
			t=t->next;
		}
		prev->next=head;
		printf("Last element is deleted: %d\n",t->data);
		free(t);
	}
	size--;
}
void deleteAtanywhere()
{
	int p,loc=1;
	printf("Enter position: ");
	scanf("%d",&p);
	if(p==1)
	{
		deleteAtbegin();
	}
	else if(p==size)
	{
		deleteAtend();
	}
	else if(p<1||p>size)
	{
		printf("No such position\n");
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
		printf("Element at specified position is deleted: %d\n",t->data);
		free(t);
		size--;
	}
}
void traverse()
{
	NODE *t=head;
	do
	{
		printf(" -> %d ",t->data);
		t=t->next;
	}while(t!=head);
}
int main() {
    int ch;
    while (1) {
        printf("\n--- Circular Linked List Menu ---\n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Insert at Any Position\n");
        printf("4. Delete from Beginning\n");
        printf("5. Delete from End\n");
        printf("6. Delete from Any Position\n");
        printf("7. Display List\n");
        printf("8. Count Elements\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: insertAtbegin(); break;
            case 2: insertAtend(); break;
            case 3: insertAtanywhere(); break;
            case 4: deleteAtbegin(); break;
            case 5: deleteAtend(); break;
            case 6: deleteAtanywhere(); break;
            case 7: traverse(); break;
            case 8: printf("Number of elements = %d\n", size); break;
            case 0: exit(0);
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}


