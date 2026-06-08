//wap to insert element in single link list on specific position
#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;//self referential pointer
};
struct node *head=NULL;

struct node* create()
{
  struct node *temp;
 temp=(struct node*) malloc(sizeof(struct node));
 printf("enter the data\n");
 scanf("%d",&temp->data);
 temp->next=NULL;
 return temp;
}
void insert_at_first()
{
  struct node *temp;
 temp = create();
 if (head==NULL)
 {
    head=temp;
 }
 else
 {
    temp->next=head;
    head=temp;
 }
}
void main()
{ int ch;
	while(1)
	{
		printf("\npress 1 to insert element in link list");
		printf("\npress 2 to display element in link list");
		scanf("%d",&ch);
}
	switch(ch)
	{
	
		case 1:
			    create();
			    break;
		case 2:
		       display();
			   break;	    
}
}

