#include<iostream>
#include<vector>
#include<string>
#include<map>
#include<climits>
using namespace std;
int main(){
    string list1[3] = {"sad","happy","good"};
    string list2[3] = {"happy","sad","good"};
    int i = 0;
        vector<string> str;
        map<string,int> myMap;
        while(i<3){
            int j = 0;
            while(j<3){
                if(list1[i] == list2[j]){
                    int sum = i+j;
                    myMap.emplace(list2[j],sum);
                    break;
                }
                j++;
            }
            i++;
        }
    //    int maxi = INT_MAX;
    //     for (auto& pair : myMap) {
    //         if (pair.second <= maxi) {
    //             maxi = pair.second;
    //             str.push_back(pair.first);
    //         }
    //     }
        for(auto i:myMap){
            cout<<i.first<<" "<<i.second<<endl;
        }
}