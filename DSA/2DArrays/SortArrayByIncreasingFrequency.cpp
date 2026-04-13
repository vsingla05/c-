#include <iostream>
#include <utility>
#include <vector>
#include <unordered_map>
#include<algorithm>
using namespace std;

int main()
{
    vector<int> nums = {8,-8,2,-8,-5,-3};
    vector<pair<int, int>> store;
    unordered_map<int,int> m;
        int i = 0;

        while(i<nums.size()){
            m[nums[i]]++;
            i++;
        }

        for(auto i:m){
            store.push_back({i.second,i.first});
        }

        sort(store.begin(),store.end());
        nums.clear();

        for(auto i:store){
            cout<<i.first<<" "<<i.second<<endl;
        }

    //     i = 0;
    //     int j = 1;
    //     int temp;

    //    while(i<store.size()){

    //         if(i+1 == store.size()){
    //             temp = store[i].first;
    //             while(temp--){
    //                 nums.push_back(store[i].second);
    //             }
    //             i++;
    //         }

    //         else if(store[i].first < store[j].first){
    //             int temp = store[i].first;
    //             while(temp--){
    //                 nums.push_back(store[i].second);
    //             }
    //             i = j;
    //             j++;
    //         }

    //         else if(store[i].first == store[j].first){
    //             if(store[i].second > store[j].second){
    //                 temp = store[i].first;
    //                 while(temp--){
    //                     nums.push_back(store[i].second);
    //                 }
    //                 i++;
    //                 j++;
    //             }
    //             else{
    //                 temp = store[j].first;
    //                 while(temp--){
    //                     nums.push_back(store[j].second);
    //                 }
    //                 j++;
    //             }
    //         }
    //     }

    // for(int i = 0;i<nums.size();i++){
    //     cout<<nums[i] << " ";
    // }
}