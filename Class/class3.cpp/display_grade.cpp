#include<iostream>
using namespace std;
string display_grade(int marks){
    if(marks>=91 && marks<=100){
        return {"O"};
    }
    else if(marks>=81 && marks<=90){
        return {"A+"};
    }
    else if(marks>=71 && marks<=80){
        return {"A"};
    }
    else if(marks>=61 && marks<=70){
        return {"B"};
    }
    if(marks>=51 && marks<=60){
        return {"C"};
    }
      if(marks>=41 && marks<=50){
        return {"D"};
    }
      if(marks>=31 && marks<=40){
        return {"P"};
    }
    else{
        return{"F"};
    }
    


    
}
int main(){
    int marks;
    cin>>marks;
    string str = display_grade(marks);
    cout<<"your grade is: "<<str<<endl;
}