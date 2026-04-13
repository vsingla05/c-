// #include<iostream>
// using namespace std;
// class Person{
//     protected:
//     char name[20];
//     int code;
//     public:
//     void getDetails(void){
//         cout<<"Enter name: "<<endl;
//         cin>>name;
//         cout<<"Enter code: "<<endl;
//         cin>>code;
//     }
//     void disDet(void){
//         cout<<"Name: "<<name<<endl;
//         cout<<"Code: "<<code<<endl; 
//     }
// };

// class Account : virtual public Person{
//     protected:
//     float pay;
//     public:
//     void getPay(void){
//         cout<<"Enter amount: "<<endl;
//         cin>>pay;
//     }
//     void disPay(void){
//         cout<<"Pay: "<<pay<<endl;
//     }
// };

// class Admin: virtual public Person{
//     protected:
//     int exp;
//     public:
//     void getExp(void){
//         cout<<"Enter Experience: "<<endl;
//         cin>>exp;
//     }
//     void disExp(void){
//         cout<<"Experience: "<<exp<<endl;
//     }
// };

// class Master:public Account ,public Admin{
//     public:
//     void create(void){
//         cout<<"==========GETDATA IN============="<<endl;
//         getDetails();
//         getPay();
//         getExp();
//     }
//     void Display(void){
//         cout<<"=============DISPLAY DITAILS==========="<<endl;
//         disDet();
//         disPay();
//         disExp();
//     }
//     void update(void){
//         cout<<"=============UPDATE DETAILS============="<<endl;
//         cout<<"choice detail you want to update"<<endl;
//         cout<<"1) NAME"<<endl;
//         cout<<"2) CODE"<<endl;
//         cout<<"3) EXPERIENCE"<<endl;
//         cout<<"4) PAY"<<endl;
//         int choice;
//         cin>>choice;
//         switch (choice)
//         {
//         case 1: cout<<"Enter name: "<<endl;
//         cin>>name;
//             break;
//         case 2: cout<<"Enter Code: "<<endl;
//         cin>>code;
//             break;
//         case 3: cout<<"Enter Pay: "<<endl;
//         cin>>pay;
//             break;
//         case 4: cout<<"Enter Experience: "<<endl;
//         cin>>exp;
//             break;       
//         default: cout<<"Invalid Choice"<<endl;
//             break;
//         }
//     }
// };

// int main() {
//     Master obj1;
//     int choice;
//     while (1) {
//         cout << "=========EMPLOYEE DATABASE============" << endl;
//         cout << "Choice operation you want to perform" << endl;
//         cout << "1) Create" << endl;
//         cout << "2) Display" << endl;
//         cout << "3) Update" << endl;
//         cin >> choice;
//         switch (choice) {
//             case 1:
//                 obj1.create();
//                 break;
//             case 5:
//                 obj1.Display(); 
//                 break;
//             case 3:
//                 obj1.update();
//                 break;
//             case 4:
//                 exit(1);
//             default:
//                 cout << "Invalid Choice" << endl;
//                 break;
//         }
//     }
//     return 0;
// }
