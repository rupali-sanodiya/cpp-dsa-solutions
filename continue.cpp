#include <iostream>
using namespace std;
int main()
{
    for(int i=1; i<=100; i++)
    {if(i==40 || i==50)
    continue;  // continue skip kar deta hai step ko
    cout<<i<<endl;}
}