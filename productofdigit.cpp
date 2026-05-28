#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter a number : ";
    cin>>n;
    int product=1;
    while(n!=0){
        int ep=n%10;
        n=n/10;
        product*=ep;
    }
    cout<<product<<endl;
}