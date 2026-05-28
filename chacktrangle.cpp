#include <iostream>
using namespace std;
int main()
{
    int first;
    cout<<"enter first side : ";
    cin>>first;
    int second;
    cout<<"enter second side : ";
    cin>>second;
    int third;
    cout<<"enter third side : ";
    cin>>third;
    int sum = first+second+third;
    if(sum==180)
    {cout<<"trangle";}
    else
    {cout<<"not trangle";}
}