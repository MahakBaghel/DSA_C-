//give defination in outsite the class;
#include<iostream>
using namespace std;
class stock
{
	int stockid ,price;
	public:
    void getvalue();
    void display();
};
   void stock::getvalue()
  {
  	cout<<"Enter the stockid";
  	cin>>stockid;
  	cout<<"Enter the price";
  	cin>>price;
  }
  void stock::display()
  {
  	cout<<"stockid:"<<stockid<<endl;
  	cout<<"stock price:"<<price<<endl;
  }
  int main()
  {
  	stock st;
  	st.getvalue();
  	st.display();
  }
