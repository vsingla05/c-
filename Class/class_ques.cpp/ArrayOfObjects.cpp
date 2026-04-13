#include<iostream>
using namespace std;
class A{
    public:
    int a,b;
    void putData(){
        cin>>a>>b;
    }
    void getData(){
        cout<<a<<" "<<b<<endl;
    }
};
int main(){
    A *a = new A[3];
    for(int i = 0;i<3;i++){
        a[i].putData();
        a[i].getData();
    }
}