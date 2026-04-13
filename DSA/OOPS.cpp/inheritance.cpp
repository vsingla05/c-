// inheritance is the mechanism of creating new classes that reuse the properties
//  of existing classes, it is called driving the new class from old class 

// singel inheritance: when we have derive class with only one base class
// multiple inheritance: when we have derive class with several base class
//  herarichal inheritance: when traits of one class are inherited by several classes
//  multilevel inheritance: mechanism of driving a class from other derived class
//  visiblity specifier specifies wheter the features of base class is public derive or private derive
//  private inheriting : public members of base class become private member of derive class
// public inheriting : public member of base class become public memeber of derive class
// protected: a member declare a protected is accessible by member functions with its class ans with any class immediatly derive from class




// #include<iostream>
// using namespace std;
// class Human{
//     public:
//     int height;
//     int weight;
//     protected:
//     int age;

//     public:
//     int getAge(){
//         return this-> age;
//     }

// };

// class Male: private Human{
//     public:
//     string color;

//     void sleep(){
//         cout<<"sleeping"<<endl;
//     }
//     int getAge(){
//         return this-> age;
//     }
//      int getheight(){
//         return this-> age;
//     }
//      int getweight(){
//         return this-> age;
//     }

// };

// int main(){
//     Male object1;
//     cout<<object1.getAge()<<endl;
//     cout<<object1.getheight()<<endl;
//     cout<<object1.getweight()<<endl;
//     object1.sleep();
// }

// ----------------------------------------------------------------------------------------------------------------

//                                            Types of inheritance

// 1. single level

// #include<iostream>
// using namespace std;
// class Animal{
//     public:
//     int age;
//     string color;

//     public:
//     void speak(){
//         cout<<"speak"<<endl;
//     }
// };

// class Dog: public Animal{

// };

// int main(){
//     Dog d1;
//     d1.speak();
// }

// ------------------------------------------------------------------------------------------------------------------


// 2. Multi Level

// #include<iostream>
// using namespace std;
// class Animal{
//     int age;
//     string color;

//     public:
//     void speak(){
//         cout<<"speak"<<endl;
//     }
// };

// class Dog: public Animal{

// };

// class Germanshepeard: public Dog{

// };

// int main(){
//     Germanshepeard g1;
//     g1.speak();
// }

// -------------------------------------------------------------------------------------------------------------

// 3. Multiple

// #include<iostream>
// using namespace std;
// class Animal{
//     int age;
//     string color;

//     public:
//     void bark(){
//         cout<<"barking"<<endl;
//     }
// };

// class Human{
//     public:
//     int age;

//     public:
//     void speak(){
//         cout<<"speaking"<<endl;
//     }
// };

// class Hybrid: public Animal,public Human{

// };

// int main(){
//     Hybrid h1;
//     h1.speak();
//     h1.bark();
// }

// --------------------------------------------------------------------------------------------------------------------

// 4. Hierarchial 

// #include<iostream>
// using namespace std;
// class A{
//     public:
//     void fun1(){
//         cout<<"inside fun1"<<endl;
//     }
// };

// class B: public A{
//     public:
//     void fun2(){
//         cout<<"inside fun2"<<endl;
//     }
// };

// class C: public A{
//     public:
//     void fun3(){
//         cout<<"inside fun3"<<endl;
//     }
// };

// int main(){
//     A a1;
//     a1.fun1();

//     B b1;
//     b1.fun1();
//     b1.fun2();

//     C c1;
//     c1.fun1();
//     c1.fun3();

// }

// -----------------------------------------------------------------------------------------------------------------------------

// #include<iostream>
// using namespace std;
// class A{
//     public:
//     void fun1(){
//         cout<<"function 1"<<endl;
//     }
// };

// class B{
//     public:
//     void fun1(){
//         cout<<"function 2"<<endl;
//     }
// };

// class C: public A,public B{

// };

// int main(){
//     C c1;
//     c1.A::fun1();
//     c1.B::fun1();
// }


// ------------------------------------------------------------------------------------------------------------------


class Student{
    protected:
    int rollNo;
    public:
    void get_number(int);
    void put_number();
};
void Student::get_number(int a){
    rollNo = a;
}
void Student::put_number(){
    cout<<rollNo<<endl;
}

class Test : public Student{
    protected:
    float sub1;
    float sub2;
    public:
    
};