// #include<iostream>
// #include<string>
// using namespace std;
// class Person{
//     public:
//     char name[50];
//     void enterName(){
//         cout<<"enter name: "<<endl;
//         cin.getline(name,50);
//     }
//     string displayName(){
//         return name;
//     }
//     virtual void getData() = 0;
//     virtual bool isOutstanding() = 0;
// };

// class Student:public Person{
//     public:
//     float cgpa;
//     void getData(){
//         cout<<"enter cgpa: "<<endl;
//         cin>>cgpa;
//         cin.ignore();
//     }
//     bool isOutstanding(){
//         return (cgpa > 7.5);
//     }
// };
// class Professor:public Person{
//     public:
//     int num;
//     void getData(){
//         cout<<"enter num: "<<endl;
//         cin>>num;
//         cin.ignore();
//     }
//     bool isOutstanding(){
//         return (num>100);
//     }
// };
// int main(){
//     Student stu;
//     Professor pro;
//     stu.enterName();
//     stu.getData();
//     bool ans = stu.isOutstanding();
//     if(ans){
//         cout<<stu.displayName()<<" is an outstanding"<<endl;
//     }
//     else{
//         cout<<stu.displayName()<<" is not outstanding"<<endl;
//     }
//     pro.enterName();
//     pro.getData();
//     ans = pro.isOutstanding();
//     if(ans){
//         cout<<pro.displayName()<<" is outstanding"<<endl;
//     }
//     else{
//         cout<<pro.displayName()<<" is not outstanding"<<endl;
//     }
// }