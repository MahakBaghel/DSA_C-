#include<iostream>
# define maxsize 10
using namespace std;

int main()
{
    static int i,n,a[maxsize],n1,p;
    cout<<" \n Name-MahakBaghel";
    cout<<" \n Enroll-0832CS231109";
    cout<<" \n Enter the array number";
    cin>>n;
    cout<<" \n Enter the array elements";
    for(i=1;i<n;++i)
    cin>>a[i];
    cout<<" \n Enter the index position";
    cin>>p;
    cout<<" \n Enter the new number";
    cin>>n1;
    for(i=n;i>=p;i--)
     a[i+1]=a[i];
     n++;
     a[p]=n1;
     cout<<" \n element in array are";
     for(i=1;i<=n;i++)
      cout<<"\n"<<a[i];
}
