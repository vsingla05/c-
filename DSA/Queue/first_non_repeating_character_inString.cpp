#include<iostream>
#include<queue>
#include<unordered_map>
using namespace std;
int main(){
    string str = "aabcfdbba";
    string ans = "";
    queue<char>q;
    unordered_map<char,int>m;

    for(int i = 0;i<str.size();i++){
        char ch = str[i];
        m[ch]++;
        q.push(ch);
        while(!q.empty()){
            if(m[q.front()] > 1){
                q.pop();
            }
            else{
                ans+=q.front();
                break;
            }
        }
        if(q.empty()){
            ans+='#';
        }
    }
    cout<<ans<<endl;
}