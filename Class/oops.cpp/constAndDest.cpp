// #include<iostream>
// using namespace std;
// class A{
//     public:
//     A(){
//         cout<<"A const"<<endl;
//     }
//     virtual ~A(){
//         cout<<"A dest"<<endl;
//     }
// };

// class B:public A{
//     public:
//     B(){
//         cout<<"B const"<<endl;
//     }
//     ~B(){
//         cout<<"B dest"<<endl;
//     }
// };

// int main(){
//     A* ptr = new B();
//     delete ptr;
// }


// #include<iostream>
// #include<cstring>
// using namespace std;
// int main(){
//     char str1[] = "hello";
//     char str2[] = "world";
//     cout<<strcat(str1,str2);
// }


// #include<iostream>
// using namespace std;
// class point{
//     public:
//     int x,y;
//     point(int x = 0,int y = 0): x(x), y(y){}
// };
// int main(){
//     point p1(10,20);
//     point p2;
//     p2 = p1;
//     p2.x = 20;
//     cout<<p2.x<<endl;
// }



// #include<iostream>
// using namespace std;
// class Vehicle{
//     public:
//     int wheel;
//     Vehicle(int w):wheel(w){}
//     virtual void display(){
//         cout<<"wheel: "<<wheel<<endl;
//     }
// };
// class Car:public Vehicle{
//     public:
//     Car(int w):Vehicle(w){}
//     void display(){
//         cout<<"car wheel: "<<wheel<<endl;
//     }
// };
// int main(){
//     Vehicle *v = new Car(5);
//     v->display();
// }


// #include<iostream>
// using namespace std;
// int main(){
//     int i = 1;
//     i = 2+2*i++;
//     cout<<i;
// }


#include<iostream>
using namespace std;
class test{
    int a;
    public:
    test(){
        int a = 20;
    }
    void display(){
        cout<<a<<endl;
    }
    virtual ~test(){
        cout<<"t"<<endl;
    }

};
int main(){
    test t;
    t.display();
}