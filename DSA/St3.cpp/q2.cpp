//                                    without map


// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int> arr = {1,2,3,1,1};
//     vector<int> ans = arr;
//     bool flag = 1;
//     int k = 0;
//     ans[k++] = arr[0];
//     for(int i = 1;i<arr.size();i++){
//         for(int j = 0;j<k;j++){
//             if(ans[j] == arr[i]){
//                 flag = 0;
//                 break;
//             }
//             else{
//                 flag = 1;
//             }
//         }
//         if(flag){
//             ans[k++] = arr[i];
//         }
//     }
//     int sum = 0;
//     for(int i = 0;i<k;i++){
//         sum+=ans[i];
//         cout<<ans[i]<<" ";
//     }
//     cout<<sum;
// }



//                                    with map

// #include<iostream>
// #include<vector>
// #include<map>
// using namespace std;
// int main(){
//     map<int,int> myMap;
//     vector<int> arr = {1,1,1,1,1};
//     int i = 0;
//     while(i<arr.size()){
//         myMap[arr[i]]++;
//         i++;
//     }
//     int sum = 0;
//     for(auto i:myMap){
//         sum+=i.first;
//         cout<<i.first<<" ";
//     }
//     cout<<sum;
// }
