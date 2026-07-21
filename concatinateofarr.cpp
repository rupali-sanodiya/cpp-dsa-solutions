#include <iostream>
using namespace std;
int main(){
   int n;
   cout<<"size: ";
   cin>>n;
   int arr[n];
   int sum[2*n];
   for(int i=0;i<n;i++){
    cin>>arr[i];
   }
   
    for(int i=0;i<n;i++){
     sum[i]=arr[i];
        sum[i+n]=arr[i];
        cout<<sum[i]<<" ";
    }
}