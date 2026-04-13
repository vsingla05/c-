//   example-1

// #include<iostream>
// using namespace std;
// class Complex{
//     int a,b;
//     public:
//     Complex(int x,int y){
//         a = x;
//         b = y;
//     }
//     void showData(){
//         cout<<a<<" "<<b<<endl;
//     }
//     friend void fun(Complex);
// };
// void fun(Complex c){
//     cout<<"sum is: "<<c.a+c.b;
// }
// int main(){
//     Complex c1(4,5);
//     c1.showData();
//     fun(c1);
// }

// -------------------------------------------------------------------------------------------------------------

// example-2

// #include<iostream>
// using namespace std;
// class B;
// class A{
//     private:
//     int a;
//     public:
//     A(int x){
//         a = x;
//     }
//     friend void fun(A,B);

// };
// class B{
//     private:
//     int b;
//     public:
//     B(int y){
//         b = y;
//     }
//     friend void fun(A,B);
// };

// void fun(A o1,B o2){
//     cout<<"sum is: "<<o1.a+o2.b<<endl;
// }

// int main(){
//     A o1(5);
//     B o2(10);
//     fun(o1,o2);
// }

// -------------------------------------------------------------------------------------------------------------------

//   example-3

// #include<iostream>
// using namespace std;
// class B;
// class A{
//     public:
//     void memberfunction(B& b1);
// };
// class B{
//     protected:
//     int protected_var;
//     private:
//     int private_var;
//     public:
//     B(int x,int y){
//         protected_var = x;
//         private_var = y;
//     }
//     friend void A::memberfunction(B& b1);
// };
// void A::memberfunction(B& b1){
//     cout<<"private_var: "<<b1.private_var<<endl;
//     cout<<"protected_var: "<<b1.protected_var<<endl;
// }

// int main(){
//     B o1(5,6);
//     A o2;
//     o2.memberfunction(o1);
// }