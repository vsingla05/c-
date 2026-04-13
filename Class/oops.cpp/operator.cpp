// // // #include<iostream>
// // // using namespace std;
// // // class NUM
// // // {
// // // private:
// // // int n;
// // // public:
// // // //function to get number
// // // void getNum(int x)
// // // {
// // // n=x;
// // // }
// // // //function to display number
// // // void dispNum(void)
// // // {
// // // cout<<n;
// // // }
// // // //unary - operator overloading
// // // void operator - (void)
// // // {
// // // n=-n;
// // // }
// // // };
// // // int main()
// // // {
// // // NUM num;
// // // num.getNum(10);
// // // -num;
// // // num.dispNum();
// // // cout<<endl;
// // // return 0;
// // // }

// // // #include<iostream>
// // // using namespace std;
// // // class NUM {
// // // private:
// // // int n;
// // // public:
// // // // function to get number
// // // void getNum(int x)
// // // {
// // // n = x;
// // // }
// // // // function to display number
// // // void dispNum(void)
// // // {
// // // cout<<n;
// // // }
// // // // unary ! operator overloading
// // // void operator!(void)
// // // {
// // // n = !n;
// // // }
// // // };
// // // int main()
// // // {
// // // NUM num;
// // // num.getNum(10);
// // // cout<<"Before calling Operator Overloading:"<<endl;
// // // num.dispNum();
// // // cout<<endl;
// // // !num;
// // // cout<<"After calling Operator Overloading:"<<endl;
// // // num.dispNum();
// // // cout<<endl;
// // // return 0;
// // // }

// // // #include<iostream>
// // // using namespace std;
// // // public:
// // // // function to get number
// // // void getNum(int x)
// // // {
// // // n = x;
// // // }
// // // // function to display number
// // // void dispNum(void)
// // // {
// // //     cout<<n<<endl;
// // // }
// // // NUM operator+(NUM &obj)
// // // {
// // // NUM x; // create another object
// // // x.n = this-&gt;n + obj.n;
// // // return (x); // return object
// // // }
// // // };
// // // int main()
// // // {
// // // NUM num1, num2, sum;
// // // num1.getNum(10);
// // // num2.getNum(20);
// // // // add two objects
// // // sum = num1 + num2;
// // // sum.dispNum();
// // // cout<<endl;
// // // return 0;
// // // }

// // // #include<iostream>
// // // using namespace std;
// // // class Distance{
// // //     int feet,inches;
// // //     public:
// // //     void get(){
// // //         cin>>feet>>inches;
// // //     }
// // //     void show(){
// // //         cout<<"feet:"<<feet<<endl;
// // //         cout<<"inche"<<inches<<endl;
// // //     }
// // //     Distance operator+(Distance d){
// // //         Distance temp;
// // //         temp.inches = this->inches+d.inches;
// // //         temp.feet = this->feet+d.feet+(temp.inches/12);
// // //         temp.inches = temp.inches%12;
// // //         return temp;

// // //     }
// // // };
// // // int main(){
// // //     Distance d1,d2,d3;
// // //     d1.get();
// // //     d2.get();
// // //     d3 = d1+d2;
// // //     d3.show();

// // // }

// // // #include<iostream>
// // // using namespace std;
// // // class GFG{
// // //     public:
// // //     int num;
// // //     GFG(int x){
// // //         num = x;
// // //     }
// // //     GFG* operator->(void){
// // //         return this;
// // //     }
// // // };

// // // int main(){
// // //     GFG t(5);
// // //     GFG *ptr;
// // //     ptr = &t;
// // //     cout<<t.num<<endl;
// // //     cout<<ptr->num<<endl;
// // //     cout<<t->num<<endl;
// // // }

// // #include<iostream>
// // using namespace std;
// // class Arr{
// //     int a[3];
// //     public:
// //     Arr(int i,int j,int k){
// //         a[0] = i;
// //         a[1] = j;
// //         a[2] = k;
// //     }
// //     int operator[](int i){
// //         return a[i];
// //     }
// // };

// // int main(){
// //     Arr ar(1,2,3);
// //     cout<<ar[2];
// // }

// // CPP program to demonstrate the
// // Difference between pre increment
// // and post increment overload operator
// #include <iostream>
// using namespace std;

// class overload
// {
// private:
//     int count;

// public:
//     overload(int i)
//         : count(i)
//     {
//     }

//     overload operator++(int) { return (count++); }
//     overload operator++()
//     {
//         count = count + 1;
//         return count;
//     }
//     void Display() { cout << "Count: " << count << endl; }
// };
// // Driver code
// int main()
// {
//     overload i(5);
//     overload post(5);
//     overload pre(5);

//     ++i;
//     i.Display();
//     return 0;
// }


// #include <iostream>
// using namespace std;
// int main(int argc, char const *argv[])
// {
//     int a(9);
//     cout<<9;
//     return 0;
// }


#include<iostream>
using namespace std;
class A{
    public:
    virtual void fun(){
        cout<<"A";
    }
};

class B : public A{
    public:
    void fun(){
        cout<<"B";
    }
};

int main(){
    A *a = new A();
    B b;
    a = &b;
    a -> fun();
}