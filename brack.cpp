#include <iostream>
using namespace std;
int main()
{
    //composite number meance more then one fector
    int n;
    cout<<"enter a number ";
    cin>>n;
    for(int i=1; i<=n;i++)
    {
        if(n%i==0)
         {cout<<"composite number";
        break;  }// break loop ka use loop ko distroy karne me kiya jata hai
    }
    return 0;
    }
