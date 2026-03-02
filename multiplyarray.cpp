#include<iostream>
using namespace std;
int main()
{
    int a[10][10],b[10][10],c[10][10],i,j,row,col;
    
    cout<<" \n Name-MahakBaghel";
    cout<<" \n Enroll-0832CS231109";
    cout<<" \n Enter the number of row u want \n ";
    cin>>row;
     cout<<" \n Enter the number of col u want \n ";
    cin>>col;
    cout<<" \n Enter the first matrix element \n ";	
    for(i=1;i<=row;i++)
    {
       for(j=1;j<=col;j++)
       cin>>a[i][j];	
    }
     cout<<" \n Enter the second matrix element \n ";	
    for(i=1;i<=row;i++)
    {
       for(j=1;j<=col;j++)
       cin>>b[i][j];	
    }
     cout<<" \n subtraction matrix element \n ";	
    for(i=1;i<=n;i++)
    {
       for(j=1;j<=n;j++)
       {
       	 c[i][j]=0;
       	 for(k=1;k<=n;k++)
            c[i][j] = c[i][j]+a[i][j]*b[i][j];	
       }
      
    }
     for(i=1;i<=row;i++)
    {
       for(j=1;j<=col;j++)
       cout<<c[i][j]<<" \t ";
       cout<<" \n ";
    }

}
