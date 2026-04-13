
// // #include <iostream>
// // using namespace std;
// // class emp{
// //     protected:
// //     char name[100];
// //     int age;
// //     int sal;
// //     public:
// //     void read(){
// //         cin.getline(name,100);
// //         if (!(cin>>age)){
// //             exit(0);
// //         }
// //         if (!(cin>>sal)){
// //             exit(0);
// //         }
// //     }

// //     virtual void clerk()=0;
// // };

// // class inherit:public emp{
// //     public:
// //     int choice;
// //     inherit(){
// //         read();
// //         cin>>choice;
// //         cout<<"Name: "<<name<<endl;
// //         cout<<"Age: "<<age<<endl;
// //         cout<<"Salary: "<< sal<<endl;
// //     }
// //     void clerk(){}
// // };

// // class Computers : public emp{
// //     public:

// //     void clerk(){
       
// //         cout<<"Department: "<<"Computer"<<endl;
// //     }
// // };

// // class Electronics : public emp{
// //     public:
// //     void clerk(){
    
// //     cout<<"Department: "<<"Electronics"<<endl;

// // }
// // };

// // class Mechanical : public emp{
// //     public:
// //     void clerk(){
        
// //         cout<<"Department: "<<"Mechanical"<<endl;

// //     }
// // };



// // int main(){
// //     emp *em;
// //     inherit obj;
// //     if (obj.choice==1){
// //         em = new Computers;
// //     }
// //     else if (obj.choice==2){
// //         em = new Electronics;
// //     }
// //     else{
// //         em = new Mechanical;
// //     }
// //     em->clerk();




// // }



// // // C++ program for function overriding with data members
// // #include <iostream>
// // using namespace std;

// // // base class declaration.
// // class Animal {
// // public:
// // 	string color = "Black";
// // };

// // // inheriting Animal class.
// // class Dog : public Animal {
// // public:
// // 	string color = "Grey";
// // };

// // // Driver code
// // int main(void)
// // {
// // 	Animal d = Dog(); // accessing the field by reference
// // 					// variable which refers to derived
// // 	cout << d.color;
// // }



// // C++ Program to demonstrate
// // // the Virtual Function
// // #include <iostream>
// // using namespace std;

// // // Declaring a Base class
// // class GFG_Base {

// // public:
// // 	// virtual function
// // 	virtual void display()
// // 	{
// // 		cout << "Called virtual Base Class function"
// // 			<< "\n\n";
// // 	}

// // 	void print()
// // 	{
// // 		cout << "Called GFG_Base print function"
// // 			<< "\n\n";
// // 	}
// // };

// // // Declaring a Child Class
// // class GFG_Child : public GFG_Base {

// // public:
// // 	void display()
// // 	{
// // 		cout << "Called GFG_Child Display Function"
// // 			<< "\n\n";
// // 	}

// // 	void print () 
// // 	{
// // 		cout << "Called GFG_Child print Function"
// // 			<< "\n\n";
// // 	}
// // };

// // // Driver code
// // int main()
// // {
// // 	// Create a reference of class GFG_Base
// // 	GFG_Child *c;

// // 	GFG_Base child;

// // 	c = &child;

// // 	// This will call the virtual function
// //     c->display();

// // 	// this will call the non-virtual function
// // 	c->print();
// // }



// // #include<iostream>
// // using namespace std;
// // class A{
// //     public:
// //     void show(){
// //         cout<<"parent"<<endl;
// //     }
// // };
// // class b:public A{
// //     public:
// //     void show(){
// //         cout<<"child"<<endl;
// //     }
// // };
// // class H:public A{
// //     public:
// //     void show(){
// //         cout<<"child"<<endl;
// //     }
// // };
// // int main(){
// //     b B;
// //     B.show();
// //     B.A::show();
// // }


// // #include<iostream>
// // using namespace std;
// // class shape{
// //     protected:
// //     int len,wid;
// //     public:
// //     shape(int x,int y){
// //         len = x;
// //         wid = y;
// //     }
// //     int Area(){
// //         cout<<"parent"<<endl;
// //         return 1;
// //     }
// // };
// // class square:public shape{
// //     public:
// //     square(int x,int y){

// //     }
// // };


// // C++ program to demonstrate how we will calculate
// // area of shapes without virtual function
// // #include <iostream>
// // using namespace std;

// // // Base class
// // class Shape {
// // public:
// // 	// parameterized constructor
// // 	Shape(int l, int w)
// // 	{
// // 		length = l;
// // 		width = w;
// // 	}
// // 	int virtual get_Area()
// // 	{
// // 		cout << "This is call to parent class area\n";
// // 		// Returning 1 in user-defined function means true
// // 		return 1;
// // 	}

// // protected:
// // 	int length, width;
// // };

// // // Derived class
// // class Square : public Shape {
// // public:
// // 	Square(int l = 0, int w = 0)
// // 		: Shape(l, w)
// // 	{
// // 	} // declaring and initializing derived class
// // 	// constructor
// // 	int get_Area()
// // 	{
// // 		cout << "Square area: " << length * width << '\n';
// // 		return (length * width);
// // 	}
// // };
// // // Derived class
// // class Rectangle : public Shape {
// // public:
// // 	Rectangle(int l = 0, int w = 0)
// // 		: Shape(l, w)
// // 	{
// // 	} // declaring and initializing derived class
// // 	// constructor
// // 	int get_Area()
// // 	{
// // 		cout << "Rectangle area: " << length * width
// // 			<< '\n';
// // 		return (length * width);
// // 	}
// // };

// // int main()
// // {
// // 	Shape* s;

// // 	// Making object of child class Square
// // 	Square sq(5, 5);

// // 	// Making object of child class Rectangle
// // 	Rectangle rec(4, 5);
// // 	s = &sq; // reference variable
// // 	s->get_Area();
// // 	s = &rec; // reference variable
// // 	s->get_Area();

// // 	return 0; // too tell the program executed
// // 	// successfully
// // }




// #include<iostream>
// using namespace std;
// class Employee{
//     public:
//     string name;
//     int id;
//     void virtual CalculateSalary() = 0;
// };
// class HourlyEmployee:public Employee{
//     public:
//     int hrs,costperhrs;
//     HourlyEmployee(){
//         cout<<"Name: ";
//         cin>>name;
//         cout<<"Id: ";
//         cin>>id;
//         cout<<"Hours: ";
//         cin>>hrs;
//         cout<<"CostPerHrs: ";
//         cin>>costperhrs;
//     }
//     void CalculateSalary(){
//         cout<<"Salary of HourlyEmployee is: "<<hrs*costperhrs<<endl;
//     }
// };
// class SalariedEmployee:public Employee{
//     public:
//     int days,costPerDay;
//     SalariedEmployee(){
//         cout<<"Name: ";
//         cin>>name;
//         cout<<"Id: ";
//         cin>>id;
//         cout<<"Days: ";
//         cin>>days;
//         cout<<"CostPerDay: ";
//         cin>>costPerDay;

//     }
//     void CalculateSalary(){
//         cout<<"Salary of SalariedEmployee is: "<<days*costPerDay<<endl;
//     }
// };
// class CommissionedEmployee:public Employee{
//     public:
//     int per,cospercent;
//     CommissionedEmployee(){
//         cout<<"Name: ";
//         cin>>name;
//         cout<<"Id: ";
//         cin>>id;
//         cout<<"percent ";
//         cin>>per;
//         cout<<"CostPerPercent: ";
//         cin>>cospercent;;
//     }
//     void CalculateSalary(){
//         cout<<"salary of CommissionedEmployee is: "<<per*cospercent<<endl;
//     }

// };
// class Payroll:public Employee{
//     public:
//     void CalculateSalary(){}
//     Employee *e[3];
// };
// int main(){
//     Payroll obj;
//     obj.e[0] = new HourlyEmployee;
//     obj.e[0]-
//     obj.e[0]->CalculateSalary();
//     obj.e[1] = new SalariedEmployee;
//     obj.e[1]->name;
//     obj.e[1]->id;
//     obj.e[1]->CalculateSalary();
//     obj.e[2] = new CommissionedEmployee;
//     obj.e[2]->name;
//     obj.e[2]->id;
//     obj.e[2]->CalculateSalary();
//     for(int i = 0;i<3;i++){
//         obj.e[i].display();
//     }
// }





// #include<iostream>
// #include<vector>
// using namespace std;
// class Employee{
//     public:
//     int id;
//     string name;
//     int salary;
//     int virtual CalculateSalary() = 0;
// };
// class SalariedEmployee:public Employee{
//     public:
//     int salaryPerMonth,months;
//     SalariedEmployee(){
//         cout<<"Id: "<<" ";
//         cin>>id;
//         cout<<"Name: "<<" ";
//         cin>>name;
//         cout<<"salaryPerMonth: "<<" ";
//         cin>>salaryPerMonth;
//         cout<<"Months: "<<" ";
//         cin>>months;
//         cout<<endl;
//     }
//     int CalculateSalary(){
//         this->salary = months*salaryPerMonth;
//         return salary;
//     }
// };
// class HourlyEmployee:public Employee{
//     public:
//     int costPerHour,hrs;
//     HourlyEmployee(){
//         cout<<"Id: "<<" ";
//         cin>>id;
//         cout<<"Name: "<<" ";
//         cin>>name;
//         cout<<"costPerHour: "<<" ";
//         cin>>costPerHour;
//         cout<<"hrs: "<<" ";
//         cin>>hrs;
//         cout<<endl;
//     }
//     int CalculateSalary(){
//         this->salary = hrs*costPerHour;
//         return salary;
//     }
// };
// class CommissionedEmployee:public Employee{
//     public:
//     int PerCommission,costPerPercent;
//     CommissionedEmployee(){
//         cout<<"Id: "<<" ";
//         cin>>id;
//         cout<<"Name: "<<" ";
//         cin>>name;
//         cout<<"PerCommission: "<<" ";
//         cin>>PerCommission;
//         cout<<"costPerPercent: "<<" ";
//         cin>>costPerPercent;
//         cout<<endl;
//     }
//     int CalculateSalary(){
//         this->salary = PerCommission*costPerPercent;
//         return salary;
//     }
// };
// class Payrol{
//     public:
//     vector<Employee*> e;
//     // Employee *e[3];
// };
// int main(){
//     Payrol obj;
//     obj.e.push_back(new SalariedEmployee);
//     obj.e.push_back(new HourlyEmployee);
//     obj.e.push_back(new CommissionedEmployee);
//     for(int i = 0;i<obj.e.size();i++){
//         cout<<"Name: "<<" ";
//         cout<<obj.e[i]->name<<endl;
//         cout<<"Id: "<<" ";
//         cout<<obj.e[i]->id<<endl;
//         cout<<"Salary: "<<" ";
//         cout<<obj.e[i]->CalculateSalary()<<endl;
//         cout<<endl;
//         cout<<endl;
//     }
// }



// class DataStructure{
//     public:
//     void virtual insert() = 0;
//     void virtual remove() = 0;
//     void virtual search() = 0;
// };
// class LinkedList:public DataStructure{
//     public:
//     void insert(){}
//     void remove(){}
//     void search(){}
// };
// class BinarySearchTree:public DataStructure{
//     public:
//     void insert(){}
//     void remove(){}
//     void search(){}
// };
// class HashTable:public DataStructure{
//     public:
//     void insert(){}
//     void remove(){}
//     void search(){}
// };
// int main(){
// }


// #include<iostream>
// #include<vector>
// using namespace std;
// class Vehicle {
//     public:
//     public:
//     void virtual accelerate() = 0;
//     void virtual Break() = 0;
// };
// class Car:public Vehicle{
//     public:
//     int speed;
//     string manufacturer;
//     int model;
//     Car(){
//     }
//     void accelerate(){}
//     void Break(){}

// };
// class Motorcycle:public Vehicle{
//     public:
//     int speed;
//     string manufacturer;
//     int model;
//     void accelerate(){}
//     void Break(){}
// };
// class Truck:public Vehicle{
//     public:
//     int speed;
//     string manufacturer;
//     int model;
//     void accelerate(){}
//     void Break(){}
// };
// class Race{
//     public:
//     vector<Vehicle> arr;
// };
// int main(){
//     Race obj;
//     obj.v[0] = new Car;
//     obj.v[1] = new Motorcycle;
//     obj.v[2] = new Truck;
// }



// #include<iostream>
// using namespace std;
// class Animal{
//     public:
//     void virtual MakeSound(){
//     }
// };
// class Dog:public Animal{
//     public:
//     void MakeSound(){
//         cout<<"animal sound"<<endl;
//     }
//     Dog(){
//         cout<<"Bark"<<endl;
//     }
// };
// class Cat:public Animal{
//     public:
//     void MakeSound(){
//         cout<<"animal sound"<<endl;   
//     }
//     Cat(){
//         cout<<"Mew"<<endl;
//     }

// };
// class Bird:public Animal{
//     public:
//     void MakeSound(){
//         cout<<"animal sound"<<endl;
//     }
//     Bird(){
//         cout<<"chirp"<<endl;
//     }
// };
// int main(){
//     Animal *a[3];
//     a[0] = new Dog;
//     a[1] = new Cat;
//     a[2] = new Bird;
//     for(int i = 0;i<3;i++){
//         a[i]->MakeSound();
//         cout<<endl;
//     }
// }













