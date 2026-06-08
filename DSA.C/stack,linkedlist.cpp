#include<stdio.h>
#include<stdlib.h>
struct stack
{
    int data;
    struct stack *next;
};
struct stack *top=NULL;
void push()
{
    struct stack *temp;
    temp=(struct stack*)malloc(sizeof(struct stack));
    printf("Enter the data ");
    scanf("%d",&temp->data);
    temp->next=top;
    top=temp;
}
void pop()
{
	struct stack *temp;
	if(top==NULL)
	printf("empty!!!!");
	else
	{
		temp=top;
		printf("%d data pop from a stack = ",top->data);
		top=top->next;
		free(temp);
	}

}
void peek()
{
	
	struct stack *temp;
	if(top==NULL)
	printf("empty!!!!");
	else
	{
		
		temp=top;
		printf("%d data pop from a stack = ",top->data);
		top=top->next;
}
}
void display()
{
	if (top==NULL)
	printf("stack is empty");
	else
	{
		struct stack *temp;
		temp=top;
		while(temp!=NULL)
		{
			printf("%d\t",temp->data);
			temp=temp->next;
			
		}
		
	}
}
int main()
{
	int ch;
	while(1)
	{
		printf("press 1 to perform a insert a data into a stack\n");
        printf("press 2 to perform a display a data of a stack\n");	
      	printf("press 3 to perform a pop a data into a stack\n");
      	printf("press 4 to perform a peek a data into a stack\n");
        printf("enter the choice");
        scanf("%d",&ch);
		
		switch(ch)
		{
			case 1:
				  push();
				  break;
			case 2:
				  display();
				  break;
			case 3:
					pop();
					break;
			case 4:
					peek();
					break;			  
}}
return 0;
}
