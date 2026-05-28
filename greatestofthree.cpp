#include <iostream>
using namespace std;
int main()
{
    int a;
    cout<<"enter first number : ";
    cin>>a;
      int b;
    cout<<"enter second number : ";
    cin>>b;
      int c;
    cout<<"enter third number : ";
    cin>>c;
    if(a>b && a>c)
    {cout<<a<<endl;}
    else if(b>a && b>c)
    {cout<<b<<endl;}
    else
    {cout<<c;}
    return 0;}