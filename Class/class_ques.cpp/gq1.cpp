// #include<iostream>
// using namespace std;
// class Shape{
//     protected:
//     int len,bre;
//     public:
//     void virtual area() = 0;
//     void virtual perimeter() = 0;
// };
// class Circle:public Shape{
//     int rad;
//     public:
//     Circle(){
//         cout<<"enter radius"<<endl;
//         cin>>rad;
//     }
//     void area(){
//         cout<<"area of circle: "<<(3.14*rad*rad)<<endl;
//     }
//     void perimeter(){
//         cout<<"per of cir: "<<(2*3.14*rad)<<endl;
//     }
// };
// class Rectangle: public Shape{
//     public:
//     void area(){
//         cout<<"area of rect: "<<(len*bre)<<endl;
//     }
//     void perimeter(){
//         cout<<"per of rect: "<<(2*(len+bre))<<endl;
//     }
// };
// class Triangle:public Shape{
//     int base,hei;
//     public:
//     Triangle(){
//         cout<<"base and height"<<endl;
//         cin>>base>>hei;
//     }
//     void area(){
//         cout<<"area of tri: "<<((len*bre)+(len*bre))<<endl;
//     }
//     void perimeter(){
//         cout<<"per of tri: "<<(.5*base*hei)<<endl;
//     }
// };

// int main(){
//     Shape *sh;
//     Circle cir;
//     sh = &cir;
//     sh->area();
//     sh->perimeter();
//     Rectangle rec;
//     sh = &rec;
//     sh->area();
//     sh->perimeter();
// }