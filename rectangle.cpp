#include <iostream>
using namespace std ;
int main ()
//find rectangle is greater the primeter
{
int l;
cout<<"enter a lenght : ";
cin>>l ;
int b;
cout<<"enter a breath : ";
cin>>b;
int A=l*b;
int p=2*(l+b);
if(A>p)
{cout<<"yes"<<endl;}
else
{cout<<"no"<<endl;}
return 0;}