#include<iostream>
using namespace std;
int main()
{
  int i ,n,a[30],pos,no;
  cout<<"Enter the  array number";
  cin>>n;
  cout<<"Enter the array element";
  for(i=1;i<n;i++)
  cin>>a[i];
  cout<<" \n Enter new position";
  cin>>pos;
  cout<<" \n Enter the new number";
  cin>>no;
  for(i=n;i>=pos;i--){
  	a[i+1]=a[i];
  	n++;
  	a[pos] = no;
  	cout<<" \n element in array are";
  	for(i=1;i<=n;i++)
  	{
  	 cout<<" \n "<<a[i];	
	}
  }
  
  
}


