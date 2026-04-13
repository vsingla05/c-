// #include <iostream>
// using namespace std;

// class Base {
// public:
// 	void display() {
// 		cout << "Base" << endl;
// 	}
// 	virtual void show() {
// 		cout << "show Base " << endl;
// 	}
// };

// class derived : public Base {
// public:
// 	void display() {
// 		cout << "Derived" << endl;
// 	}
// 	void show() {
// 		cout << "Show Derived" << endl;
// 	}
// };

// int main() {
// 	Base B;
// 	derived O;
// 	Base* b_ptr;
// 	b_ptr = &B;

// 	b_ptr->display();
// 	b_ptr->show();
// 	b_ptr = &O;
// 	b_ptr->display();
// 	b_ptr->show();
// 	return 0;

// }


// #include<iostream>
// using namespace std;
// class A{
//     public:
//     string name;
//     int age;
//     int roll_no;
// };

// class B:private A{
//     public:
//     void showData(){
//         cout<<getName()<<endl;
//         cout<<getAge()<<endl;
//         cout<<getrollNo()<<endl;
//     }
//     string getName(){
//         return "vansh";
//     }
//     int getAge(){
//         return 18;
//     }
//     int getrollNo(){
//         return 47;
//     }
// };

// int main(){
//     B obj1;
//     obj1.showData();

  

//     // obj2.name = "vivek";
//     // obj2.age = 18;
//     // obj2.roll_no = 56;
//     // obj2.showData();
// }


// #include<iostream>
// using namespace std;
// class A{
//     protected:
//     int num1;
//     int num2;
// };

// class B:protected A{
//     public:
//     void set(){
//         num1 = 6;
//         num2 = 7;
//         cout<<num1<<" "<<num2<<endl;
//     }
// };

// class C:protected B{
//     public:
//     C(){
//         num1 = 6;
//         num2 = 7;
//         cout<<num1<<" "<<num2<<endl;
//     }
// };

// int main(){
//     B b;
//     b.set();
//     C c;
// }



// #include<iostream>
// using namespace std;
// class add1{
//     public:
//     int num1,num2;
//     add1(){
//         cin>>num1;
//         cin>>num2;
//     }
//     int adds(){
//         return num1+num2;
//     }
// };

// class add2{
//     public:
//     int num3,num4;
//     add2(){
//         cin>>num3;
//         cin>>num4;
//     }
//     int add(){
//         return num3+num4;
//     }
// };

// class final:public add1,public add2{
//     public:
//     void display(){
//         cout<<adds()+add()<<endl;
//     }
// };

// int main(){
//     final fin;
//     fin.display();
// }

// #include<iostream>
// using namespace std;
// class A{
//     public:
//     void fun1(){
//         cout<<"1"<<endl;
//     }
// };

// class B:public A{
//     public:
//     void fun2(){
//         cout<<"2"<<endl;
//     }
// };

// class C:public A{
//     public:
//     void fun3(){
//         cout<<"3"<<endl;
//     }
// };

// int main(){
//     A o1;
//     B o2;
//     C o3;
//     o1.fun1();
//     o2.fun1();
//     o2.fun2();
//     o3.fun1();
//     o3.fun3();
// }


// #include<iostream>
// using namespace std;
// class one{
//     public:
//     void fun(){
//         cout<<"h1"<<endl;
//     }
// };

// class two{
//     public:
//     void fun(){
//         cout<<"h2"<<endl;
//     }
// };

// class three:public one,public two{

// };

// int main(){
//     three t;
//     t.one::fun();
//     t.two::fun();
// }




// #include<iostream>
// using namespace std;

// class A
// {
// int x;
// public:
// void setX(int i) {x = i;}
// void print() { cout << x; }
// };

// class B: virtual public A
// {
// public:
// B() { setX(10); }
// };

// class C: virtual public A 
// {
// public:
// C() { setX(20); }
// };

// class D: public B, public C {
// };

// int main()
// {
// 	D d;
// 	d.print();
// 	return 0;
// }




// #include<iostream>
// using namespace std;
// class Shape{
//     public:
//     string name;
//     int side;
//     Shape(string name,int side){
//         this->name = name;
//         this->side = side;
//     }
// };

// class Triangle : public Shape{
//     private:
//     int base,height;
//     public:
//     Triangle(string name,int side,int base,int height) : Shape(name,side)
//     {
//         this->base = base;
//         this->height = height;
//     }
//     void area(){
//         cout<<(.5*base*height)<<endl;
//     }
//     void details(){
//         cout<<"name: "<<name<<endl;
//         cout<<"side: "<<side<<endl;
//         cout<<"height: "<<height<<endl;
//         cout<<"base: "<<base<<endl;
//         area();
//     }
// };

// class Square : public Shape{
//     private:
//     int height;
//     public:
//     Square(string name,int side,int height) : Shape(name,side)
//     {
//         this->height = height;
//     }
//     void area(){
//         cout<<(height*height)<<endl;
//     }
//     void details(){
//         cout<<"name: "<<name<<endl;
//         cout<<"side: "<<side<<endl;
//         cout<<"height: "<<height<<endl;
//         area();
//     }
// };

// int main(){
//     Triangle tri("Triangle",3,4,5);
//     Square sq("Square",2,3);
//     tri.details();
//     sq.details();
// }



// #include<iostream>
// using namespace std;
// class A{
//     private:
//     int num1 = 1;
//     protected:
//     int num2 = 2;
//     public:
//     int num3 = 3;
// };
// class B:public A{
//     public:
//     int get_num1(){
//         return num2;
//     }
//         int get_num2(){
//         return num2;
//     }
//         int get_num3(){
//         return num3;
//     }
// };

// class C : protected A{
//         int get_num1(){
//         return num2;
//     }
//         int get_num2(){
//         return num2;
//     }
//         int get_num3(){
//         return num3;
//     }
// };

// class D : private A{
//     public:
//     //     int get_num1(){
//     //     return num1;
//     // }
//         int get_num2(){
//         return num2;
//     }
//         int get_num3(){
//         return num3;
//     }
// };

// int main(){
//     B b;
//     cout<<b.get_num2();
// }



// #include<iostream>
// using namespace std;
// class A{
//     public:
//     int a;
// };
// class B:virtual public A{
//     public:
//     int b;
// };
// class C:virtual public A{
//     public:
//     int c;
// };
// class D : public B,public C{
//     public:
//     int d;
//     void show(){
//         cout<<a<<endl;
//     }
// };

// int main(){
//     D d;
//     d.B::a = 5;
//     d.C::a = 6;
//     cout<<d.B::a<<" "<<d.C::a;
//     d.show();

// }


// #include<iostream>
// using namespace std;
// class Person {
// public:
// 	Person(int x) { cout << "Person::Person(int ) called" << endl; }
// 	Person()	 { cout << "Person::Person() called" << endl; }
// };

// class Faculty : virtual public Person {
// public:
// 	Faculty(int x):Person(x) {
// 	cout<<"Faculty::Faculty(int ) called"<< endl;
// 	}
// };

// class Student : virtual public Person {
// public:
// 	Student(int x):Person(x) {
// 		cout<<"Student::Student(int ) called"<< endl;
// 	}
// };

// class TA : public Faculty, public Student {
// public:
// 	TA(int x):Student(x), Faculty(x),Person(x) {
// 		cout<<"TA::TA(int ) called"<< endl;
// 	}
// };

// int main() {
// 	TA ta1(30);
// }


// #include<iostream>
// using namespace std;

// class A
// {
// public:
// int x;
// A(){
//     cout<<"base constructor called"<<endl;
// }
// A(int i) { x = i; }
// void print() { cout << x; }
// };

// class B: virtual public A
// {
// public:
// B():A(10) { }
// };

// class C: virtual public A 
// {
// public:
// C():A(10) { }
// };

// class D: public B, public C {
//     public:
//     D():A(10)
//     {

//     }
// };

// int main()
// {
// 	D d;
// 	d.print();
// 	return 0;
// }




// #include<iostream>
// using namespace std;

// class A{
//     int num;
//     public:
//     A(){
//         num = 0;
//     }
//     friend void another(A &a);

//     void display(){
//         cout<<num;
//     }
// };

// void another(A &d){
//     d.num = d.num+5;
// }
// int main(){
//     A a;
//     another(a);
//     a.display();
// }



// #include<iostream>
// using namespace std;
// class A{
//     private:
//     int pri;
//     protected:
//     int pro;
//     public:
//     A(){
//         pri = 5;
//         pro = 10;
//     }
//     friend class B;

//     void show(){
//         cout<<pri<<" "<<pro<<endl;
//     }
// };

// class B{
//     public:
//     void display(A &a){
//         a.pri = 6;
//         a.pro = 7;
//         cout<<a.pri<<" "<<a.pro<<endl;
//     }
// };

// int main(){
//     A a;
//     a.show();
//     B b;
//     b.display(a);

//     a.show();
// }




// #include<iostream>
// using namespace std;
// class Base;
// class anotherClass{
//     public:
//     void memberfunction(Base &b);
// };

// class Base{
//     private:
//     int pri = 6;
//     protected:
//     int pro = 7;
//     public:
//     friend void anotherClass::memberfunction(Base &b);

// };

// void anotherClass::memberfunction(Base &b){
//     cout<<b.pri<<" "<<b.pro<<endl;
// }

// int main(){
//     Base b;
//     anotherClass an;
//     an.memberfunction(b);
// }



// #include<iostream>
// using namespace std;
// class A{
//     int num;
//     public:
//     A(int x){
//         num = x;
//     }
//     void show(){
//         cout<<num<<endl;
//     }
// };

// int main(){
//     A a(5);
//     a.show();
//     A a1(a);
//     a1.show();
// }



// #include<iostream>
// using namespace std;
// class A{
//     int num;
//     public:
//     A(){}
//     A(int x){
//         num = x;
//     }
//     A(A&a){
//         num = a.num+6;
//     }
//     void show(){
//         cout<<num;
//     }
// };

// int main(){
//     A a(5);
//     a.show();
//     cout<<endl;
//     cout<<endl;
//     cout<<endl;
//     A a1(a);
//     a1.show();
// }




// #include<iostream>
// #include<string.h>
// using namespace std;
// class A{
//     char ch[50];
//     int r_no;
//     double fee;
//     public:
//     A(){}
//     A(char[],int r_no,double fee){}
//     A(A &a){
//         r_no = a.r_no;
//         strcpy(ch,a.ch);
//         fee = a.fee;
//     }
//     void display();
// };

// A::A(char c[],int r_no,double fee){
//         this->r_no = r_no;
//         strcpy(ch,c);
//         this->fee = fee;
// }

// void A::display(){
//     cout<<ch<<" "<<r_no<<" "<<fee<<endl;
// }

// int main(){
//     A a("vansh",47,200.55);
//     a.display();
//     A a1(a);
//     a1.display();
// }


// #include<iostream>
// using namespace std;
// class A{
//     static int num;
//     public:
//     A(){}
//     ~A(){
//         num++;
//     }
//     void count(){
//         cout<<num;
//     }
// };
// int A::num = 0;

// int main(){
//     A a;
//     {
//         A a1,a2,a3,a4;
//     }
//     a.count();
    
// }



// #include<iostream>
// using namespace std;

// class A {
//     static int num;

// public:
//     A() {}
//     ~A() {
//         num++;
//     }
//     void count() {
//         cout << num;
//     }
// };

// // Define the static member variable outside the class
// int A::num = 0;

// int main() {
//     A a, b, c, d;
//     A e;
//     e.count();
    // return 0;
// }



// C++ Program to demonstrate 
// the working of static data member
#include <iostream>
using namespace std;

class A {
public:
	A() 
	{ 
	cout << "A's Constructor Called " << 
			endl; 
	}
};

class B {
	static A a;

public:
	B() 
	{ 
	cout << "B's Constructor Called " << 
			endl; 
	}
};

// Driver code
int main()
{
	B b;
	return 0;
}









