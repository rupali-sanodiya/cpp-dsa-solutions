#include <iostream>
using namespace std;
int main()
{
    int i= 11;
    do{
        cout<<i<<endl;   // while condition is not true but do loop is print atleast one time in any case
        i++;
    }
    while(i<=10);
}