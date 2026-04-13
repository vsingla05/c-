// #include<iostream>
// using namespace std;
// class Time{
//     public:
//     int hrs,min,sec;

//     Time(int x,int y,int z){
//         hrs = x;
//         min = y;
//         sec = z;
//     }
//     void time(Time t1, Time t2){
//         int h,m,s;
//         s = t1.sec+t2.sec;
//         m = t1.min+t2.min+(s/60);
//         h = t1.hrs+t2.hrs+(m/60);
//         s = s%60;
//         m = m%60;
//         cout<<"["<<" "<<h<<":"<<m<<":"<<s<<" "<<"]"<<endl;
//     }
// };

// int main(){
//     Time t1(5,56,90);
//     Time t2(7,55,67);
//     t2.time(t1,t2);
// }