#include<iostream>
#include<vector>
#include<deque>
using namespace std;

vector<int> printFirstNegativeInteger(vector<int>v, int k){
    deque<int>d;
    vector<int>ans;

    for(int i = 0;i<k;i++){
        if(v[i] < 0){
            d.push_back(i);
        }
    }

    if(!d.empty()){
        ans.push_back(v[d.front()]);
    }
    else{
        ans.push_back(0);
    }

    for(int i = k;i<v.size();i++){
        if(!d.empty() && i-d.front() >= k){
            d.pop_back();
        }

        if(v[i] < 0){
            d.push_back(i);
        }

        if(!d.empty()){
            ans.push_back(v[d.front()]);
        }
        else{
            ans.push_back(0);
        }
    }
    return ans;
}

int main(){
    vector<int> v = {-8, 2, 3, -6, 10};
    vector<int> ans = printFirstNegativeInteger(v, 2);
    for(auto i:ans){
        cout<<i<<" ";
    }
}