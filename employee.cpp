#include<iostream>
#include<string.h>
using namespace std;
class employee
{
	int empno, salary;
	char name[20];
	public:
	void getdata(int a,int b,char ch[])
	{
		empno=a;
		salary=b;
		strcpy(name,ch);
	}
	void display()
	{
	  cout<<"Employee Number:"<<empno<<endl;
	  cout<<"Salary:"<<salary<<endl;
	  cout<<"Employee Name:"<<name<<endl;
	}
};
  int main()
  {
    employee em;
	int a,b;
	char ch;
	cout<<"Enter the empno and salary";
	cin>>a>>b;
	cout<<"Enter the Employee Name:";
	cin>>ch;
	em.getdata(a,b,ch);
	em.display();
  }
