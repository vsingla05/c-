//  1. you can change existing operator.
//  2. you cannot change the basic operator.
//  3. overload operator follows the sentax rule of original operator
//  4. ::  scope resolution 
//  5. ?: conditional operator
//  6. (.)
// 7. (*)



// #include<iostream>
// using namespace std;
// class A{
//     public:
//     int a;
//     public:
//     void operator- (A &obj){
//         int value1 = this -> a;
//         int value2 = obj.a;
//         cout<<"outpu: "<<value2+value1<<endl;
//     }

//     void operator() (){
//         cout<<"mei bracket hu!"<<" "<<this -> a<<endl;
//     }
// };

// int main(){
//     A obj1,obj2;
//     obj1.a = 9;
//     obj2.a = 1;

//     obj1-obj2;
//     obj1(); 
// }



// #include<iostream>
// using namespace std;
// class complex{
//     int a,b;
//     public:
//     void setData(int x,int y){
//         a = x;
//         b = y;
//     }
//     void Display(){
//         cout<<a<<" "<<b<<endl;
//     }
//     complex operator -(){
//         complex temp;
//         temp.a = -a;
//         temp.b = -b;
//         return temp;
//     }
//     complex operator +(complex c){
//         complex temp;
//         temp.a = a+c.a;
//         temp.b = b+c.b;
//         return temp;
//     }

// };

// int main(){
//     complex h1,h2,h3;
//     h1.setData(4,5);
//     h2.setData(6,7);

    // h1.Display();
    // h2 = -h1;
    // h2.Display();

//     h3 = h1+h2;
//     h3.Display();

// }


// #include<iostream>
// using namespace std;
// class Complex{
//     int real,imag;
//     public:
//     Complex(){
//         imag = 0;
//         real = 0;
//     }
//     Complex(int a,int b){
//         real = a;
//         imag = b;
//     }
//     Complex operator +(Complex c){
//         Complex temp;
//         temp.real = real+c.real;
//         temp.imag = imag+c.imag;
//         return temp;
//     }
//     void display(){
//         cout<<real<<"+"<<imag<<"i"<<endl;
//     }
// };

// int main(){
//     Complex c1(5,6);
//     Complex c2(8,9);
//     Complex c3(4,6);
//     Complex c4;
//     c4 = c1+c2+c3;
//     c3.display();
//     c1.display();
//     c2.display();
//     c4.display();
// }




// #include<iostream>
// using namespace std;
// class A{
//     int x,y;
//     public:
//     A(){
//         x = 6;
//         y = 10;
//     };
//     void operator+ (A &a){
//         int val1 = this->x;
//         int val2 = a.y;
//         cout<<val2-val1<<endl;
//     }
// };

// int main(){
//     A a,b;
//     b+a;
// }