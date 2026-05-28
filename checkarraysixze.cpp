#include <iostream>
using namespace std;
int main()
{
    int arr1[]={1,3,5};
    int arr2[]={2,4,6};
    int n= sizeof(arr1)/sizeof(arr1[0]);
    int m= sizeof(arr2)/sizeof(arr2[0]);
    if(n==m)
    cout<<"arr1 and arr2 are same size";
    else 
    cout<<"not same";
}