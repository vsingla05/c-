#include<iostream>
#include<string>
#include<vector>
#include<map>
using namespace std;
int main(){
    map<string,int> myMap;
    string str = "a, a,a,a,b,b,b,c,c";
    string banned = "hit";
    string temp = "";
    vector<string> ans;
    int i = 0;
    while(i<str.size()){
       if(isalpha(str[i])){
            temp+=tolower(str[i]);
       }
       else if(str[i]==' ' && !temp.empty()){
            ans.push_back(temp);
            temp = "";
       }
       i++;
    }
    ans.push_back(temp);
    int j = 0;
    // sort(ans.begin(),ans.end());
    for(auto i:ans){
        myMap[i]++;
    }
    for(auto i:myMap){
        cout<<i.first<<" "<<i.second<<endl;
    }
        // for(auto x: banned) myMap[x] = 0;
        // string res = "";
        // int count = 0;
        // for(auto x: myMap)
        //     if(x.second > count) res = x.first, count = x.second;
        // return res; 
    
 
}