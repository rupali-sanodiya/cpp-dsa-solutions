#include <iostream>
using namespace std;
int main()
{
    int ram;
    cout<<"ege of ram :";
    cin>>ram;
     int syam;
    cout<<"ege of syam :";
    cin>>syam;
     int rohan;
    cout<<"ege of rohan :";
    cin>>rohan;
    if(ram>syam && ram>rohan)
    {cout<<"ram";}
else if (syam>ram && syam>rohan)
{cout<<"syam";}
else
{cout<<"rohan";}
return 0;
}
