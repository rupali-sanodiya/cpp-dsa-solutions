// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cout<<"enter a number: ";
//     cin>>n;
//     for(int i=1; i<=(2*n)-1;i=i+2)
//     {cout<< i <<" , ";}
//     return 0;
// }

#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter a number: ";
    cin>>n;      
    int a;
    for(int i=1; i<=n;i=i+2)
    {cout<< i <<" , ";
    a=a+2;}
    return 0;
}
NAME