// #include<iostream>
// using namespace std;
// class Copy{
//     int v;
//     int x;
//     public:
//     Copy(){
//         x = 10;
//     }
//     Copy(Copy& C){
//         v = C.x+7;
//     }
//     void show(){
//         cout<<v<<endl;
//     }
// };

// int main(){
//     Copy C;
//     Copy b(C);
//     b.show();
// }

// --------------------------------------------------------------------------------------------------------------------------

#include <iostream>
#include <string.h>
using namespace std;
class student {
	int rno;
	char name[50];
	double fee;

public:
	student(int, char[], double);
	student(student& t) // copy constructor (member wise
						// initialization)
	{
		rno = t.rno;
		strcpy(name, t.name);
	}
	void display();
	// void disp() { cout << endl << rno << "\t" << name; }
};
student::student(int no, char n[], double f)
{
	rno = no;
	strcpy(name, n);
	fee = f;
}

void student::display()
{
	cout << endl << rno << "\t" << name << "\t" << fee;
}

int main()
{
	student s(1001, "Manjeet", 10000);
	s.display();

	student manjeet(s); // copy constructor called
	manjeet.disp();

	return 0;
}

