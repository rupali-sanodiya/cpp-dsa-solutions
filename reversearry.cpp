#include <iostream>
using namespace std;
int main()
{
    int n ;
cout<"enter a size of array : ";
cin>>n;
int arr[n];
for(int i=o ; i<n; i++)
{cin>>arr[i];}

int i=0;  //first endex
int j=n-1;  //second endex
while (i<j)
{ 
    int temp=a[i];
   int a[i]=a[j];
   int a[j]=temp;loop
    i++;
    j--;
}
cout<<endl;
for(int i=0; i<n; i++)
{cout<<a[i]<<",";}

}

