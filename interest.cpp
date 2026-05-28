#include <iostream>
using namespace std;
int main()
// interest=P*R*T/100
{
    int P;
    cout<<"enter P : ";
    cin>>P;
    int R;
    cout<<"enter R : ";
    cin>>R;
    int T;
    cout<<"enter T : ";
    cin>>T;
    cout<<" interest : "<<(P*T*R)/100;
return 0;
}