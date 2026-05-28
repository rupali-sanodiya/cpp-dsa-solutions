#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter a size of element : ";
    cin>>n;
    int arr[n];
    for (int i=0; i<n; i++)
    {cin>>arr[i];}
    
    int mi= 0;   // int mi= INT_MIN; is a lowest value ( 0 se bhi chhoti..)
    for( int i=0; i<n; i++)
    { mi = min(mi,arr[i]);}
    cout<<mi<<" is a minimum number . ";
}