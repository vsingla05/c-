// #include<iostream>
// using namespace std;
// class Details{
//     private:
//     static int roll_no,age;

//     public:
//     void display(){
//         cout<<roll_no<<" "<<age<<endl;
//     }

//     static void setVal(int x, int y){
//         roll_no = x;
//         age = y;
//     }
// };
// int Details::roll_no, Details::age;
// // int Details::age;

// int main(){
//     // Details::setVal(5,8);
//     // Details det;
//     Details::setVal(47,18);
//     // Details::roll_no = 47;
//     // det.display();

// }


// #include<iostream>
// using namespace std;
// class A{
//     static int count;
//     public:
//     A(){
//         count++;
//     }
//     void display(){
//         cout<<count<<endl;
//     }
// };

// int A :: count = 0;

// int main(){
//     A a,b,c,d;
//     a.display();
// }


// #include<iostream>
// using namespace std;

// void show(){
//     static int count = 0;
//     cout<<count<<" ";
//     count++;
// }

// int main(){
//     for(int i = 0;i<5;i++){
//         show();
//     }
// }


// #include<iostream>
// using namespace std;
// class A{
//     // int x;
//     static int i;
//     public:
//     A(){
//         cout<<i<<endl;
//     }
//     static void assign(int x){
//         i = x;
//         int j = 10;
//         cout<<j<<endl;
//         cout<<i<<endl;
//     }

// };
// int A::i;

// int main(){
//     A a;
//     A::assign(6);
//     // a.display(5);
// }