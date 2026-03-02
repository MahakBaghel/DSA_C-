#include<iostream>
#define maxsize 5
using namespace std;

void push();
void pop();
void dis();
int stack[maxsize];
int top=-1;
int main()
{
	int ch;
	do
	{
		cout<<" \n Name-MahakBaghel";
                      cout<<" \n Enroll-0832CS231109";
		cout<<"\n main menu";
		cout<<"\n press 1 for push";
		cout<<"\n press 2 for pop";
		cout<<"\n press 3 for display";
		cout<<"\n press 4 for exit";
		cout<<"\n enter your choice";
		cin>>ch;
		switch(ch)
		{
			case 1:push();break;
			case 2:pop();break;
			case 3:dis();break;
			case 4:break;
			default:cout<<"\n wrong choice";
		}
	}while(ch!=4);
}
void push()
{
	if(top>=maxsize-1)
		cout<<"\n stack is full";
	else
	{
		cout<<"\n enter the number";
		int no;
		cin>>no;
		top++;
		stack[top]=no;
	}
}
void pop()
{
	if(top==-1)
		cout<<"\n stack is empty";
	else
	{
		cout<<"\n deleted element is"<<stack[top];
		top--;
	}
}
void dis()
{
	if(top==-1)
		cout<<"\n stack is empty";
	else
	{
		int i;
		for(i=top;i>=0;i--)
			cout<<"\n"<<stack[i];
	}
}
