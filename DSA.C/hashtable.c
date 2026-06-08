//hashing
#include<stdio.h>
#include<stdlib.h>
#define size 10
int hashtable[size];
//initialize hash table
void init()
{ int i;
	for(i=0;i<size;i++)
	{
		hashtable[i]=-1;
	}
}
int hash(int key)
{
	return key % size;
}
void insert(int key)
{
 int index=hash(key);
 int i=0;
 while(hashtable[(index+i)%size]!=-1)
 {
 	i++;
 	if(i==size)
 	{
 		printf("HAS table is full !!!");
 		return;
	 }
 }
  hashtable[(index+i)%size]=key;
}
int search(int key)
{
	int index =hash(key);
	int i=0;
	while(hashtable[(index+i)%size]!=-1)
	{
		if(hashtable[(index+i)%size]==key)
		{
			return (index+i)%size;
		}
		i++;
		if(i==size)
		break;
	}
	return -1;
}
 void display()
 { int i;
 	for(i=0;i<size;i++)
 	{
 		printf("%d--->%d\n",i,hashtable[i]);
	 }
 }
void main()
{  
    init();
   insert(10);
   insert(20);
   insert(30);
   insert(40);
   insert(50);
   display();
   int key =40;
  int pos = search(key);
  if(pos!=-1)
  {
  	printf("key %d found at index %d\n",key,pos);
	  }	
	  else
	  {
	  	printf("key %d not found \n",key);
	  }
}
