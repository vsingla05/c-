// #include<iostream>
// #include<stack>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int> arr = {1,3,2};
//     vector<int> ans(3);
//     stack<int> s;
//     s.push(-1);
//     for(int i = 2; i>=0; i--){
//         int curr = arr[i];
//         while(s.top() >= curr){
//             s.pop();
//         }
//         ans[i] = s.top();
//         s.push(curr);
//     }
//     for(auto i:ans){
//         cout<<i<<" ";
//     }
// }