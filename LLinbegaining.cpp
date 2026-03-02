#include<iostream>
#include<malloc.h>
using namespace std;
struct node
{
   int data;
   struct Node *add;	
}
*start,*ptr,*temp;
ptr = (struct node*)malloc(sizeof(struct node));
if(ptr == NULL)
{
  cout<<"Linklist full";	
}
else
{
   cout<<"Enter no";
   cin>>no;
   ptr -> data = no;
   ptr -> add = start;
   strat = ptr;	
}

