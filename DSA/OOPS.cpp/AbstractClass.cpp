//  Abstract class - a class where atleast one pure virtual function is present.
//    ** we cannot create object of abstract class**.

// do nothing function : void fun()=0; ---- which has no definition in class body or in main body.
// Rules:
//      1. jis class ke andr do nothing function ha uska object nhi bnta, toh us class ko use krne ke liye child class bnani pdegi.
//      2. child class me overiding bhi krni pdegi do nothing function ki.  

// #include<iostream>
// using namespace std;
// class A{
//     public:
//     virtual void fun()=0;     // pure virtual function
// };

// class B{
//     public:
//     void fun(){};
//     void fun1(){
//         cout<<"hey"<<endl;
//     }
// };

// int main(){
//     B b;
//     b.fun1();
//     b.fun();
//     // b.fun1();
// }
