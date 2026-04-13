//                                         (My Approach)


// #include<iostream>
// #include<map>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int> ans;
//     map<int,int> myMap;
//     vector<int> nums = {1,1,2};
//     int i = 0;
//     while(i<nums.size()){
//         myMap[nums[i]]++;
//         i++;
//     }
//     for(auto i:myMap){
//         ans.push_back(i.first);
//     }
//     if(ans.size()<=2){
//         cout<<ans[ans.size()-1]<<endl;
//     }
//     else{

//         cout<<ans[ans.size()-3]<<endl;
//     }
    
// }



//                                   (optimal approach)

#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){
    vector<int> nums = {2,2,3,1};
    int i = 0;
    int x = INT_MIN;
    int y = INT_MIN;
    int z = INT_MIN;
    while(i<nums.size()){
        if(x<nums[i]){
            z = y;
            y = x;
            x = nums[i];
        }
        else if(y<nums[i]){
            z = y;
            y = nums[i];
        }
        else{
            z = nums[i];
        }
        i++;
    }
    cout<<z<<endl;
}