#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main()
{
int n ;
cout<<"enter a size of array : ";
cin>>n;
int arr[n] ;
for(int i=0 ; i<n; i++)
{ cin>>arr[i]; }

int i=0; 
int j=n-1;  
while (i<j)
{ 
  swap(arr[i],arr[j]);
}
cout<<endl;
for(int i=0; i<n; i++)
{ cout<<arr[i]<<" ";}

}

