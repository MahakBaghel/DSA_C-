#include<malloc.h>
#include<iostream>
using namespace std;
void insertbeg();
void insertend();
void insertsp();
void delbeg();
void delend();
void delsp();
void dis();
struct node
{
	int data;
	struct node *add;
}*start=NULL,*ptr,*temp,*prev;
int main()
{
	int ch;
	do
	{
		cout<<"\n main menu";
		cout<<"\n press 1 for insertion at beg";
		cout<<"\n press 2 for insertion at the end";
		cout<<"\n press 3 for insertion at specified position";
		cout<<"\n press 4 for deletion at beg";
		cout<<"\n press 5 for deletion at the end";
		cout<<"\n press 6 for deletion at specified position";
		cout<<"\n press 7 for display";
		cout<<"\n press 8 for exit";
		cout<<"\n enter your choice";
		cin>>ch;
		switch(ch)
		{
			case 1:insertbeg();break;
			case 2:insertend();break;
			case 3:insertsp();break;
			case 4:delbeg();break;
			case 5:delend();break;
			case 6:delsp();break;
			case 7:dis();break;
			case 8:break;
			default:cout<<"\n wrong choice";
		}
	}while(ch!=8);
}
void insertbeg()
{
	ptr=(struct node *)malloc(sizeof(struct node));
	if(ptr==NULL)
		cout<<"\n linked list is full";
	else
	{
		int no;
		cout<<"\n enter the number";
		cin>>ptr->data;
		if(start==NULL)
			ptr->add=NULL;
		else
		{
			ptr->add=start;
		}
		start=ptr;		
	}
}
void insertend()
{
	ptr=(struct node *)malloc(sizeof(struct node));
	if(ptr==NULL)
		cout<<"\n linked list is full";
	else
	{
		int no;
		cout<<"\n enter the number";
		cin>>ptr->data;
		ptr->add=NULL;
		if(start==NULL)
		{
			start=ptr;
		}
		else
		{
			temp=start;
			while(temp!=NULL)
			{
				prev=temp;
				temp=temp->add;
			}
			prev->add=ptr;
		}
	}
}
void insertsp()
{
	ptr=(struct node *)malloc(sizeof(struct node));
	if(ptr==NULL)
		cout<<"\n linked list is full";
	else
	{
		int no,pos;;
		cout<<"\n enter the position";
		cin>>pos;
		cout<<"\n enter the number";
		cin>>ptr->data;
		if(start==NULL)
		{
			ptr->add=NULL;
			start=ptr;
		}
		else
		{
			temp=start;
			for(int i=1;i<pos;i++)
			{
				prev=temp;
				temp=temp->add;
			}
			ptr->add=temp;
			prev->add=ptr;
		}
	}
}
void delbeg()
{
	if(start==NULL)
		cout<<"\n linked list is empty";
	else
	{
		cout<<"\n deleted element is"<<start->data;
		if(start->add==NULL)
			start=NULL;
		else
		{
			temp=start;
			start=start->add;
			free(temp);
		}
	}
}
void delend()
{
	if(start==NULL)
		cout<<"\n linked list is empty";
	else
	{
		if(start->add==NULL)
		{
			cout<<"\n deleted element is"<<start->data;
			start=NULL;
		}
		else
		{
			temp=start;
			while(temp->add!=NULL)
			{
				prev=temp;
				temp=temp->add;
			}
			cout<<"\n deleted element is"<<temp->data;
			prev->add=NULL;
			free(temp);
		}
	}
}
void delsp()
{
	if(start==NULL)
		cout<<"\n linked list is empty";
	else
	{
		if(start->add==NULL)
		{
			cout<<"\n deleted element is"<<start->data;
			start=NULL;
		}
		else
		{
			int pos;
			cout<<"\n enter poistion";
			cin>>pos;
			temp=start;
			for(int i=1;i<pos;i++)
			{
				prev=temp;
				temp=temp->add;
			}
			prev->add=temp->add;
			cout<<"\n deleted element is"<<temp->data;
			free(temp);
		}
	}
}
void dis()
{
	if(start==NULL)
		cout<<"\n linked list empty";
	else
	{
		cout<<"\n element in Linked list are";
		temp=start;
		while(temp!=NULL)
		{
			cout<<"\n"<<temp->data;
			temp=temp->add;
		}
	}
}


