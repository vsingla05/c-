#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
#include<map>
using namespace std;
int main(){
    vector<string> str = {"qwertyuiop","asdfghjkl","zxcvbnm"};
    vector<string> words = {"hello","alaska","dad","peace"};
    int i = 0;
    vector<string> ans;
    map<string,int> myMap;
    while(i<words.size()){
        char ch = words[i][0];
        int j = 0;
        while(j<str.size()){
            size_t found = str[j].find(ch);
            if(found != string::npos){
                myMap.emplace(str[j],i);
                break;
            }
            j++;
        }
        i++;
    }
    for(auto i:myMap){
        ans.push_back(i.first);
    }
    i = 0;
    while(i<str.size()){
        
    }
    
    
}