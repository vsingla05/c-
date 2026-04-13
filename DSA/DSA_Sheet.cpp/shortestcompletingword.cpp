#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
#include<map>
using namespace std;
int main(){
    map<char,int> myMap;
    map<char,int> compare;
    string str = "1s3 PSt";
    string copy = "";
    vector<string> words = {"step","steps","stripe","stepple"};
    int i = 0;
    while(i<str.size()){
        char ch = tolower(str[i]);
        if(isalpha(ch)){
            copy+=ch;
        }
        i++;
    }
    for(auto i:copy){
        myMap[i]++;
    }
    int j = 0;
    while(j<words.size){        
        for(auto i:words[j]){
            compare[i]++;
        }
        for(auto pair:myMap){
            if(myMap.find(pair.first) == compare.end()){
                continue;   
            }
            if(myMap.at(pair.first) != pair.second)
        }
    }
    
 
}
