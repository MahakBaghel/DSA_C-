#include<iostream>
#include<string.h>
using namespace std;
class student
{
	int rollno,marks;
	char name;
	public:
    void getdata()
    {
    	cout<<"Enter the name of student";
    	cin>>name;
    	cout<<"Enter the rollno of student";
    	cin>>rollno;
    	cout<<"Enter the marks of student";
    	cin>>marks;
	}
	void display()
	{
		cout<<"name of student:"<<name<<endl;
		cout<<"Roll No of student:"<<rollno<<endl;
		cout<<"Marks of student:"<<marks<<endl;
	}
};
   int main()
  {
     student st;
	 st.getdata();
	 st.display();	
  }
