// this will done using casting operator
//  casting operator is used when left side of assigment operator has primitive data type and right side has class data type.

// #include<iostream>
// using namespace std;
// class time{
//     int hrs,min;
//     public:
//     time(int t){
//         this->hrs = t/60;
//         this->min = t%60;
//     }
//     int addMin(){
//         int totalMin = min+10;    (here totalMin(basic datatype) has assign value of class datatype)
//         return totalMin;
//     }
// };

// int main(){
//     time t1(90);
//     cout<<t1.addMin()<<endl;
// }


// #include<iostream>
// using namespace std;
// class one{
//     int a,b;
//     public:
//     void setData(int x,int y){
//         this->a = x;
//         this->b = y;
//     }
//     void showData(){
//         cout<<a<<" "<<b<<endl;
//     }
//     operator int(){
//         return 9;   --------->>>>  this returns value of x
//     }

// };

// int main(){
//     one n;
//     n.setData(4,5);
//     n.showData();
//     int x = n;
//     cout<<x<<endl;    --------->> without this we cannot print valueo of this.
// }
