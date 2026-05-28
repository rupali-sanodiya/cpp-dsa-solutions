#include<iostream>
using namespace std;
class student{
    private:
    int x=45
public:
void value(){
    cout<<"value of x is "<<x;

}
};
int main(){
//     int x;
// cout<<"enter a number of x = ";
// cin>>x;
    //create a object
student y;
//call a function
y.value();
}