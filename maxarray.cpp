#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter a size of array : ";
    cin>>n;
    int arr[n];
    for(int i = 0; i<n; i++)
    { cin>>arr[i];}
    
int mx= arr[0];
for (int i= 0; i<n ; i++)
{ 
    mx= max(mx,arr[i]);
}
cout<<mx<<" is maximum number.";
}