#include <iostream>
using namespace std ;
int main ()
{
int cp;
cout<<"enter a cost price : ";
cin>>cp ;
int sp;
cout<<"enter a selling price : ";
cin>>sp;
if(cp<sp)
{cout<<"profit"<<endl;
cout<<"profit is : " << sp-cp <<endl ;}
else if(cp>sp)
{cout<<"loss"<<endl;
cout<<"loss is : "<<cp-sp <<endl;}
else(cp=sp);
{cout<<"no profit no loss";}
return 0;
}
