// #include<iostream>
// using namespace std;
// class A{
//     public:
//     void show(){
//         cout<<"hi form A"<<endl;
//     }
// };
// class B :  public virtual A{};
// class C : public virtual A{};
// class D: public C, public B{};

// int main(){
//     D d;
//     d.show();
// }


// #include<iostream>
// using namespace std;
// class B{
//     public:
//     virtual void fun(){
//         cout<<"inside B"<<endl;
//     }
// };

// class D1 : public B{
//     public:
//     void fun() override {
//         cout<<"inside D1"<<endl;
//     }
// };

// class D2 : public B{
//     public:
//     void fun(){
//         cout<<"inside D2"<<endl;
//     }
// };

// int main(){
//     B *ptr;
//     D1 d;
//     D2 d2;
//     ptr = &d;
//     ptr = &d2;
//     ptr -> fun();
// }



// #include<iostream>
// using namespace std;
// class Shape{
//     public:
//     virtual void enter_data() = 0;
//     virtual void area() = 0;
// };

// class Rectangle : public Shape{
//     int l,b;
//     public:
//     void enter_data(){
//         cin>>l>>b;
//     }
//     void area(){
//         cout<<l*b<<endl;
//     }
// };

// class Circle : public Shape{
//     int r;
//     public:
//     void enter_data(){
//         cin>>r;
//     }
//     void area(){
//         cout<<22.7*r*r<<endl;
//     }
// };

// int main(){
//     Shape *ptr;
//     Rectangle rec;
//     ptr = &rec;
//     ptr -> enter_data();
//     ptr -> area();
//     Circle cir;
//     ptr = &cir;
//     ptr -> enter_data();
//     ptr -> area();
// }


// #include<iostream>
// #include<string.h>
// using namespace std;
// class Card{
//     protected:
//     char name[20];
//     public:
//     virtual void greeting() = 0;
// };

// class Holiday : public Card{
//     public:
//     Holiday(char ch[]){
//         strcpy(name,ch);
//     }
//     void greeting(){
//         cout<<"Dear"<<" "<<name<<" "<<"Happy Holidays"<<endl;
//     }
// };

// class Birthday : public Card{
//     int age;
//     public:
//     Birthday(char ch[] , int n){
//         strcpy(name,ch);
//         age = n;
//     }
//     void greeting(){
//         cout<<"Dear"<<" "<<name<<" "<<"Happy"<<" "<<age<<" "<<"Birthday"<<endl;
//     }
// };

// class Holi : public Card{
//     int num;
//     public:
//     Holi(char ch[],int x){
//         strcpy(name,ch);
//         num = x;
//     }
//     void greeting(){
//         cout<<"Dear"<<" "<<name<<" "<<"Happy Holi"<<endl;
//         for(int i = 0;i<num;i++){

//             cout<<"*";
//             cout<<"\n\n";
//         }
        
        
        
//     }
// };

// int main(){
//     Holiday h1("vansh");
//     h1.greeting();

//     Birthday b1("vansh",18);
//     b1.greeting();

//     Holi h2("vansh",5);
//     h2.greeting();

    
// }




#include<iostream>
using namespace std;
class Base{
    public:
    int num1;
    Base(){
        // int num1;
        cin>>num1;
    }
};

class Deriverd1: virtual public Base{
    public:
    int num2;
    Deriverd1(){
        // int num2;
        cin>>num2;
        // cout<<num1<<" "<<num2<<endl;
    }
};

class Deriverd2: virtual public Base{
    public:
    int num3;
    Deriverd2(){
        // int num3;
        cin>>num3;
        // cout<<num1<<" "<<num2<<" "<<num3<<endl;
    }

};

class Final : public Deriverd2,public Deriverd1{
    public:
    Final(){
        cout<<"sum is "<<num1+num2+num3<<endl;
    }
};

int main(){
    Final f;
}