// #include<iostream>
// using namespace std;
// class Base{
//     private:
//     int private_var;
//     protected:
//     int protected_var;
//     public:
//     Base(){
//         private_var = 10;
//         protected_var = 20;
//     }
//     friend class F;
// };

// class F{
//     public:
//     void display(Base& b){
//         cout<<b.private_var<<endl;
//         cout<<b.protected_var<<endl;
//     }
// };

// int main(){
//     Base b;
//     F f1;
//     f1.display(b);
// }