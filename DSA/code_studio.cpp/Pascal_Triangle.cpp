// #include <iostream>
// #include <vector>
// using namespace std;
// int main()
// {
//     vector<vector<int>> ans;
//     int n;
//     cin >> n;
//     int i = 0, sum = 0;
//     while (i < n)
//     {
//         vector<int> temp;
//         int j = 0;
//         while (j <= i)
//         {
//             if (i == j || j == 0)
//             {
//                 temp.push_back(1);
//             }
//             else
//             {
//                 sum = ans[i - 1][j] + ans[i - 1][j - 1];
//                 temp.push_back(sum);
//             }
//             j++;
//         }
//         ans.push_back(temp);
//         i++;
//     }
//     for (auto i:ans){
//         for (int j:i){
//             cout<<j<<" ";
//         }
//         cout<<endl;
//     }
// }