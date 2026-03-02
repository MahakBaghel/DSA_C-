#include<iostream>
using namespace std;
int main()
{
	int i,n,a[10],sum=0;
	cout<<"Enter the array";
	cin>>n;
	cout<<"Enter the array elements";
	for(i=1;i<=n;i++)
	cin>>a[i];
	sum=sum+a[i];
	cout<<"Sum is =";
	cin>>sum;
}
