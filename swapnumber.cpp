// #include <iostream>
// using namespace std;
// int main()
// {
//     int temp;
//     int a;
//     int b;
//     cout<<"before swap number"<<endl;
//     cout<<"enter a first number  = ";
//     cin>>a;
//     cout<<"enter a second number= ";
//     cin>>b;
// temp=a;
// a=b;
// b=temp;
// cout<<"after swap number"<< a << " "<<b <<endl;
// }

// using funcion
#include <iostream>
using namespace std;

void swap(int* a , int* b) 
{ // pointer
int *temp= a;
*a=*b;
*b=*temp;

}

int main()
{
    int a=10,b=20;
    cout<<"before swaping "<<a<<" and "<<b<<endl;
    swap(&a,&b);  //colling a function with addrese
 cout<<" after swaping "<<a<<"and"<<b<<endl;
 return 0;
}