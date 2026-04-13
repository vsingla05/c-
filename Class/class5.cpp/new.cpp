#include<iostream>
#include<string>
#include<fstream>
using namespace std;
int main(){
    // ofstream fin;
    // fin.open("x.txt");
    // fin<<"hello"<<endl;
    // fin.close();

    // ifstream fin;
    // fin.open("x.txt");
    // string line;
    // getline(fin,line);
    // while(fin.good()){
    //     getline(fin,line);
    //     cout<<line<<endl;
    // }

    fstream fin;
    fin.open("x.txt",ios::in | ios::out | ios::app);
    fin<<"after two year i will do work in microfost and google"<<endl;
    fin.seekg(0);
    string line;
    while(fin.good()){
        getline(fin,line);
        cout<<line<<endl;   
    }

}
    


