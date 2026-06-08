//stack implentation
#include<stdio.h>
#define size 5
int top=-1;
int stack[size];
int data;
void push()
{
	printf("Enter the data to insert in a stack");
	scanf("%d",&data);
	//check overflow
	if(top==size-1)
	{
		printf("Stack is overflow!!!!! ");
		}	
		else
		{
			top=top+1;
			stack[top]=data;
		}
}
void pop()
{
	if(top==-1)
	printf("stack is empty!!!");
	else
	{
		data=stack[top];
		printf("%d element fron stack",data);
		top=top-1;
		
	}
}
void peek()
{
		if(top==-1)
	printf("stack is empty!!!");
	else
	{
		printf("top element is: %d\n",stack[top]);
		}	
}
void display()
{
	int i;
	//check underflow
	if(top==-1)
	printf("stack is empty!!!!");
	else
	{
		for( i=top;i>=0;i--)
		{
			printf("%d\n",stack[i]);
		}
	}
}

void main()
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
				  
			}	
	}
}
