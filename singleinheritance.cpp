#include<iostream>
using namespace std;
class parent{
    public:
    string surname="sanodiya";

};

class child1:public parent
{
private:
string name="vishal";
public:
void bigson(){
cout<<name<<" "<<surname<<endl;}
};

class child2:public parent{
    private:
    string name="vishesh";
    public:
    void smoleson(){
    cout<<name<<" "<<surname<<endl;}
};
int main()
{
    child1 x;  //variable diclaration
    x.bigson();
    child2 y;
    y.smoleson();

}