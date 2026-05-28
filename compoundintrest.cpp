#include <bits/stdc++.h>
using namespace std;
int main()
{
    int p , r, t;
    cout<<"enter a principle: ";
    cin>>p;
    cout<<"enter a rate: ";
    cin>>r;
    cout<<"enter a time ";
    cin>>t;
    double amount= p*((pow((1+r/100),t)));  
    cout<<"amount is "<<amount;
    double ci= amount-p;
    cout<<"compount intrest is "<<ci<<endl;
}