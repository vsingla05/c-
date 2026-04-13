#include<iostream>
using namespace std;
class A{
    int a;
    public:
    A(int x){
        a = x;
        cout<<a<<endl;
    }
};

class B : public A{
    int b;
    public:
    B(int a1,int b1):A(a1)
    {
        b = b1;
        cout<<b<<endl;
    }
};

int main(){
    B b(2,3);
}