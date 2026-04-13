//  function declaration outside the class

// #include<iostream>
// using namespace std;
// class Student{
//     public:
//     int rollNo;
//     void print_rollNo();
// };
// void Student::print_rollNo(){
//     cout<<"rollNo is: "<<rollNo<<endl;
// }

// int main(){
//     Student s1;
//     s1.rollNo  = 5;
//     s1.print_rollNo();

// }


// ---------------------------------------------------------------------------------------------------------------

//  constructor

// #include<iostream>
// using namespace std;
// class Person{
//     private:
//     string name;
//     public:
//     int age;
//     Person(){
//         cout<<"default constructor called"<<endl;
//         age = -1;
//     }
//     void set_values(string s1,int x){
//         name = s1;
//         age = x;
//     }
//     void display(){
//         cout<<name<<endl;
//         cout<<age<<endl;
//     }
// };
// int main(){
//     Person p1;
//     cout<<p1.age<<endl;
//     p1.set_values("vansh",18);
//     p1.display();
// }

// ---------------------------------------------------------------------------------------------------------------

//   destructor

// #include<iostream>
// using namespace std;
// class Id{
//     public:
//     int id;

//     ~Id(){
//         cout<<"destructor is called for id: "<<id<<endl;
//     }

// };

// int main(){
//     Id i1,i2,i4;
//     {
//         i2.id = -1;
//     }
//     int i=5;
//     while(i>0){
//         Id i3;
//         i3.id = i;
//         i--;
//     }
//     {
//         i1.id = 16;
//     }
//     i4.id = -10;
// }

// --------------------------------------------------------------------------------------------------------------

//   why semicolon is at end of class

// #include<iostream>
// using namespace std;
// class why{
//     public:
//     int x,y;
//     why(){
//         cout<<"constructor called"<<endl;
//     }
//     why(int a,int b){
//     x = a;
//     y = b;
//     cout<<a<<" "<<b<<endl;
//     }
// } instance(2,3);

// int main(){
//     return 0;
// }

// -----------------------------------------------------------------------------------------------------------------

//   use of protected access modifier

// #include<iostream>
// using namespace std;
// class Parent{
//     protected:
//     int protected_id;
// };
// class Child: public Parent{
//     public:
//     Child(int x){
//         protected_id = x;
//         cout<<protected_id<<endl;
//     }
// };

// int main(){
//     Child c1(5);
//     Parent p1;
// }

// ---------------------------------------------------------------------------------------------------------------

