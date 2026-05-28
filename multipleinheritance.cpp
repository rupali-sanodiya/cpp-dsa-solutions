#include<iostream>
using namespace std;
class parent{
public:
string fathername="vijay sanodiya";
};
class child1 : public parent{
    public:
    string sonname="vishal sanodiya";
    public:
    void son(){
        cout<<sonname<<" son of "<<fathername<<endl;
    }
};
class child2 : public child1{
    private:
    string name="vishesh sanodiya";
    public:
    void brother(){
        cout<<name<<" and "<<sonname<<" both are brother.. "<<endl;
    }
};
int main(){
    child1 x;
    x.son();
    child2 y;
    y.brother();

}