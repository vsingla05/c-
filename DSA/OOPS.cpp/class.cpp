// when data members is public

// #include<iostream>
// using namespace std;
// class Hero{
//     public:
//         int health;
//         char level;
// };

// int main(){
//     Hero ramesh;

//     ramesh.health = 70;
//     ramesh.level = 'A';

//     cout<<"health is: "<<ramesh.health<<endl;
//     cout<<"Level is: "<<ramesh.level<<endl;
// }

// ---------------------------------------------------------------------------------------------------------------

// when data members is private (use getters and setters)

// #include<iostream>
// using namespace std;
// class Hero{

//     private:
//     char level;

//     public:
//     int health;

//     // getters->
//     int gethealth(){
//         return health;
//     }

//     char getlevel(){
//         return level;
//     }

//     // setters->
//     void sethealth(int h){
//         health = h;
//     }

//     void setlevel(char ch){
//         level = ch;
//     }
// };

// int main(){
//     Hero ramesh;
//     ramesh.health = 70;
//     ramesh.setlevel('A');

//     cout<<"health is: "<<ramesh.health<<endl;
//     cout<<"Level is: "<<ramesh.getlevel()<<endl;

// }

// --------------------------------------------------------------------------------------------------------------

//  statically and dynamically created objects

// #include <iostream>
// using namespace std;
// class Hero
// {

// private:
//     char level;

// public:
//     int health;

//     // getters->
//     int gethealth()
//     {
//         return health;
//     }

//     char getlevel()
//     {
//         return level;
//     }

//     // setters->
//     void sethealth(int h)
//     {
//         health = h;
//     }

//     void setlevel(char ch)
//     {
//         level = ch;
//     }
// };

// int main()
// {

//     //    static allocation
//     Hero a;

//     a.sethealth(60);
//     a.setlevel('C');

//     cout<<"level is: "<<a.getlevel()<<endl;
//     cout<<"health is: "<<a.health<<endl;


//     //  dynamic allocation
//     Hero *b = new Hero;

//     b->sethealth(70);
//     b->setlevel('B');

//     cout<<"level is: "<<b->getlevel()<<endl;
//     cout<<"health is: "<<b->health<<endl;

// }

// ----------------------------------------------------------------------------------------------------------------

//   Constructor

// #include <iostream>
// #include<cstring>
// using namespace std;
// class Hero
// {

// private:
//     char level;

// public:
//     char *name;
//     int health;
//     static int timetocomplete;

//     Hero(){
//         cout<<"constructor called"<<endl;
//         name = new char[100];
//     }

    // // getters->
    // int gethealth()
    // {
    //     return health;
    // }

    // char getlevel()
    // {
    //     return level;
    // }

    // // setters->
    // void sethealth(int h)
    // {
    //     health = h;
    // }

    // void setlevel(char ch)
    // {
    //     level = ch;
    // }

    // void setname(char name[]){
    //     this->name = name;
    // }


    // parameterised constructor
    // Hero(int health){
        // cout<<"this-> : "<<this<<endl;
    //     this->health = health;
    // }

    // Hero(int health,char level){
    // cout<<"this-> : "<<this<<endl;
    //     this->level = level;
    //     this->health = health;
    // }

    // void print(){
    //     cout<<"["<<" ";
    // cout<<"copy constructor called"<<" ";
    //     cout<<"name : "<<this->name<<" ";
    //     cout<<"level : "<<this->level<<" ";
    //     cout<<"health : "<<this->health<<" ";
    //     cout<<"]"<<endl;
    // }

    // copy constructor
    // Hero (Hero &temp){
    //     char *ch = new char[strlen(temp.name)+1];
    //     strcpy(ch,temp.name);
    //     this->name = ch;
    //     this->level = temp.level;
    //     this->health = temp.health;
    // }

    // destructor
    // ~Hero(){
    //     cout<<"destructor called"<<endl;
    // }

    // static int random(){
    //     return timetocomplete;
    // }

// };

// int Hero::timetocomplete = 5;

// int main()
// {

    // cout<<Hero::timetocomplete<<endl;
    // cout<<Hero::random()<<endl;


// -------------------------------------------------------------------------------

    // //  object created statically
    // Hero a(10,'A');
    // cout<<"address of ramesh :"<<&a<<endl;
    // cout<<"health is: "<<a.health<<endl;
    // cout<<"level is: "<<a.getlevel()<<endl;

    // // dynamically
    // Hero *b = new Hero(45,'B');
    // cout<<"address of *b is :"<<&*b<<endl;
    // cout<<"health is: "<<b->health<<endl;
    // cout<<"level is: "<<b->getlevel()<<endl;

// ------------------------------------------------------------------------------

    // Hero S(100,'A','vansh');
    // S.print();

    // // copy constructor
    // Hero R(S);
    // R.print();

// --------------------------------------------------------------------------------

    // Hero h1;
    // h1.sethealth(36);
    // h1.setlevel('F');
    // char name[7] = "vanshS";
    // h1.setname(name);

    // h1.print();

    // Hero h2(h1);
    // h2.print();

    // h1.name[0] = 'A';
    // h1.print();
    // h2.print();

    // h1 = h2;

    // h1.print();
    // h2.print();

// -----------------------------------------------------------------------------------------------------

    // statically
    // Hero a;

    // dynamically
    // Hero *b = new Hero();
    // delete b;

// }

