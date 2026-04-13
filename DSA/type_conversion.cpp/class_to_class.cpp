//    1. conversion through constructor (use in that class whose object is left side of assigment(=) operator.)
//    2. conversion through casting operator (use in that class whose object is right side of assigment operator.)


//                                        (using constructor)

// #include<iostream>
// using namespace std;
// class product{
//     private:
//     int m,n;
//     public:
//     void setData(int x,int y){
//         this->m = x;
//         this->n = y;
//     }
//     int getM(){return m;}
//     int getN(){return n;}
// };

// class item{
//     private:
//     int a,b;
//     public:
//     item(){};
//     item(product p){
//         a = p.getM();
//         b = p.getN();
//     }
//     void display(){
//         cout<<a<<" "<<b<<endl;
//     }
// };

// int main(){
//     item i;
//     product p;
//     p.setData(4,5);
//     i = p;
//     i.display();
// }




//                                       (using casting operator)
//   casting operator will be member function of source class and will return object of destination class
//   Destination class -> class type to which source class will be converted
//   casting operator will be of type destination class
//   source class -> class that will be converted into another.

// #include<iostream>
// using namespace std;
// class type_two;
// class type_one{
//     string str1 = "vansh";
//     public:

//     void display(){
//         cout<<str1<<endl;
//     }
//     operator type_two();
// };

// class type_two{
//     public:
//     string b;
//     void display(){
//         cout<<b<<endl;
//     } 
// };

// type_one :: operator type_two(){
//     type_two obj;            ----->>> declares a new object of type_two             
//     obj.b = str1;                 ------------>>  whenever object of type_one is converted into object
//     return obj;                                      of type_two this function will be called.
// }

// int main(){
//     type_one obj1;
//     type_two obj2;
// class type conversion using operator overloding
//     obj2 = obj1;
//     obj1.display();
//     obj2.display();
// }


