#include<iostream>
using namespace std;


int main(){
    int first=0, second=1, next ,n;
    cout<<"enter a number of term: ";
    cin>>n;
    for(int i=0; i<n;i++){
        if(i<=1){
            next=i;
        }
        else {
            next=first+second;
            first=second;
            second=next;
        }
        cout<<next<<" , ";
    }
    cout<<endl;
    return 0;
}
  
    