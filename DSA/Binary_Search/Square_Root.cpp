// #include<iostream>
// using namespace std;

// int squareRoot(int num){
//     int ans = -1;
//     int s = 0;
//     int e = num;
//     int mid = (s+(e-s)/2);
//     while(s<=e){
//         if(mid*mid == num){
//             return mid;
//         }
//         if(mid*mid < num){
//             ans = mid;
//             s = mid+1;
//         }
//         else{
//             e = mid-1;
//         }
//         mid = (s+(e-s)/2);
//     }
//     return ans;
// }

// double morePrecision(int n, int precision, int tempsol) {
//     double factor = 1.0;
//     double ans = tempsol;
//     for (int i = 0; i < precision; i++) {
//         factor /= 10.0;
//         for (double j = ans; j * j < n; j += factor) {
//             ans = j;
//         }
//     }
//     return ans;
// }

// int main(){
//     int num;
//     cin>>num;
//     int tempsol = squareRoot(num);
//     cout<<morePrecision(num,3,tempsol)<<endl;
    
// }


