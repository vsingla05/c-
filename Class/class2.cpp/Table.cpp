#include<iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    int a,i;
    cout<<"Enter a number: ";
    cin>>a;
    for ( i = 1; i <= 10; i++)
    {
        cout<<a<<" x "<<i<<" = "<<a*i<<endl;
    } 
    
    return 0;
}
