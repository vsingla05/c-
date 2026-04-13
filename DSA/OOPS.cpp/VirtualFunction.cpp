//   virtual - calls that function whose object is called;
//  pure virtual function - 

// #include<iostream>
// using namespace std;
// class A{
//     public:
//      void show(){
//         cout<<"inside A"<<endl;
//     }
//     void fun1(){
//         cout<<"1"<<endl;
//     }
//     virtual void fun2(){
//         cout<<"2"<<endl;
//     }
// };

// class B : public A{
//     public:
//     void show(){
//         cout<<"inside B"<<endl;
//     }
//     void fun1(){
//         cout<<"3"<<endl;
//     }
//     void fun2(){
//         cout<<"4"<<endl;
//     }
// };

// int main(){
//     A *bptr;
//     B a;
//     bptr = &a;
//     bptr -> show();
//     bptr -> fun1();
//     bptr -> fun2();
// }

// ---------------------------------------------------------------------------------------------------------------

// #include<iostream>
// using namespace std;
// class Animal{
//     public:
//     virtual void eat(){
//         cout<<"eating generic food"<<endl;
//     }
// };
// class Dog : public Animal{
//     public:
//     void eat(){
//         cout<<"eating dog  food"<<endl;
//     }
// };
// class Cat : public Animal{
//     public:
//     void eat(){
//         cout<<"eating cat food"<<endl;
//     }
// };

// void function(Animal *ptr){
//     ptr->eat();
// }

// int main(){
//     Animal *bptr;
//     Dog d;
//     Cat c;
//     bptr = &d;
//     bptr = &c;
//     function(bptr);
//     function(bptr);
//     bptr->eat();
// }