// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     int arr[3] = {1,2,3};
//     vector<int>ans;
//     int product;
//     for(int i = 0;i<3;i++){
//         product = 1;
//         for(int j = 0;j<3;j++){
//             if(i==j){
//                 continue;
//             }
//             else{
//                 product *= arr[j];
//             }
//         }
//         ans.push_back(product);
//     }
//     for(auto i:ans){
//         cout<<i<<" ";
//     }
// }




// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int> arr = {2,2,3,4,2};
//     vector<int> ans;
//     int product;
//     for(int i = 0;i<arr.size();i++){
//         product = 1;
//         int temp = i+1;
//         for(int j = 0;j<arr.size();j++){
//             if(temp == arr.size()){
//                 j = 0;
//                 temp = 0;
//             }
//             else if(j == temp){
//                 continue;
//             }
//             else{
//                 product *= arr[j];
//             }
//         }
//         ans.push_back(product);
//     }
//     for(auto i:ans){
//         cout<<i<<" ";
//     }
// }




// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int> arr = {1,3,6,11,12,17};
//     vector<int> ans = arr;
//     int k = 4;
//     for(int i = 0;i<arr.size();i++){
//         if(i+k<arr.size()){
//             ans[i+k] = arr[i];
//         }
//         else{
//             int temp = (arr.size()-i-k);
//             ans[abs(temp)] = arr[i];
//         }
//     }
//     for(auto i: ans){
//         cout<<i<<" ";
//     }
// }




// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int> arr = {1,2,3,4,5,6,7,8,9,0};
//     vector<int> ans = arr;
//     int k = 9;
//     for(int i = 0;i<arr.size();i++){
//         if(i-k>=0){
//             ans[abs(i-k)] = arr[i];
//         }
//         else{
//             int temp = arr.size()+i-k;
//             ans[abs(temp)] = arr[i];
//         }
//     }
//     for(auto i:ans){
//         cout<<i<<" ";
//     }
// }



