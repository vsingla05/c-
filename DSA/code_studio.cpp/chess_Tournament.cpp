//                                       (My Approach)

// #include<iostream>
// #include<algorithm>
// #include<vector>
// using namespace std;
// int main(){
//     int n = 5,c = 3;
//     vector<int> given = {1,2,3,4,6};
//     vector<int> copy = given;
//     vector<int> diff;
//     vector<int> ans;
//     sort(copy.begin(),copy.end());
//     ans.push_back(copy[0]);
//     copy.erase(copy.begin()+0);
//     n--;
//     int j = 0;
//     while(j<c-1){
//         if(ans.size() == c){
//             break;
//         }
//         else{
//             auto maxi = max_element(copy.begin(),copy.end());
//             int maxElement = *maxi;
//             ans.push_back(maxElement);
//             copy.erase(copy.begin()+(n-1));
//             n--;
//             j++;
//         }  
//     }
//     sort(ans.begin(),ans.end());
//     int i = 0;
//     while(i<ans.size()-1){
//         int sub = ans[i+1]-ans[i];
//         diff.push_back(sub);
//         i++;
//     }
//     auto mini = min_element(diff.begin(),diff.end());
//     int minElement = *mini;
//     cout<<minElement<<endl;
// }



//                                    (Another Approach)

// #include<iostream>
// #include<algorithm>
// #include<vector>
// using namespace std;
// int main(){
//     int n = 4, c = 2;
//     vector<int> positions = {5,4,2,1};
//     sort(positions.begin(),positions.end());
//     int ans = 0, l = 1,r = positions[n-1];
//     while(l<=r){
//         int count = 1,prevPos = positions[0];
//         int mid = (l+(r-l)/2);
//         for(int i = 1;i<n;i++){
//             if(positions[i] - prevPos >= mid){
//                 prevPos = positions[i];
//                 count++;
//             }
//         }
//         if(count >= c){
//             ans = mid;
//             l = mid+1;
//         }
//         else{
//             r = mid-1;
//         }
//     }
//     cout<<ans<<endl;
// }

