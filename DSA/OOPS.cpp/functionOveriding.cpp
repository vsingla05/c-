//  when derived and base class has same function it is called function overiding.
//  when object created then function of derived class is invoked and function of base class is ignored.

#include<iostream>
using namespace std;
class Parent{
    public:
    void show(){
        cout<<"inside parent class"<<endl;
    }
};

class Subclass1: public Parent{
    public:
    void show()
    
    {
        // Parent::show();
        cout<<"inside subclass1"<<endl;
    }
};

class Subclass2: public Parent{
    public:
    void show(){
        cout<<"inside subclass2"<<endl;
    }
};

int main(){

    // Subclass1 o1;
    Subclass2 o2;
    // o1.show();
//     // o1.Parent::show();  
    o2.show();
}

