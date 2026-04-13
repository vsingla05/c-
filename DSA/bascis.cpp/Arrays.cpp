// #include<iostream>
// using namespace std;
// int main(){

// -------------------------------------------------------------------

//     int arr[5] = {1,2,3,4,5};
//     cout<<arr[4]<<endl;
//     for (int i = 0;i<5;i++){
//         int ans = arr[i];
//         cout<<ans<<endl;
//     }
// }

// ----------------------------------------------------------------------

// void printArray(int arr[],int size){
//     for(int i = 0;i<size;i++){
//         cout<<arr[i]<<endl;
//     }
// }
// int main(){
//     int arr[6] = {2,3,6};
//     printArray(arr,6);

//     int arr1[4] = {3,90,0};
//     printArray(arr1,4);
// }

// ---------------------------------------------------------------------

// void printArray(char arr[],int size){
//     for (int i = 0;i<size;i++){
//         cout<<arr[i]<<endl;
//     }
// }

// int main(){
//     char ch[5] = {'a','b','c','d','e'};
//     printArray(ch,5);
// }

// ---------------------------------------------------------------------------

// #include<iostream>
// using namespace std;

// int getMax(int arr[],int n){
//     int Maxi = INT_MIN;
//     for (int i = 0;i<n;i++){
//         if(arr[i]>Maxi){
//             Maxi = arr[i];
//         }
//     return Maxi;
//     }
//     return -1;
// }
// int getMin(int arr[],int n){
//     int Mini = INT_MAX;
//     for (int i = 0;i<n;i++){
//         if(arr[i]<Mini){ 
//             Mini = arr[i];
//         }
//     return Mini;
//     }
//     return -1;
// }
// int main(){
//    int size;
//    cin>>size;
//    int num[100];
//    for (int i = 0;i<size;i++){
//     cin>>num[i];
//    }
//    cout<<"maximum value is "<<getMax(num,size)<<endl;
//    cout<<"minimum value is "<<getMin(num,size)<<endl;

// }

// ---------------------------------------------------------------------------------

// #include<iostream>
// using namespace std;
// void update(int arr[],int size){
//     arr[0] = 120;
//     for (int i = 0;i<size;i++){
//         cout<<arr[i]<<" ";
        
//     }

// }
// int main(){
//     int arr[3] = {1,2,3};
//     int size;
//     cin>>size;
//     update(arr,size);
//     }

// -------------------------------------------------------------------------------------

//                             (sum of elements of array)

// #include<iostream>
// using namespace std;
// void sum_array(int arr[],int size){
//     int sum = 0;
//     for(int i = 0;i<size;i++){
//         sum+=arr[i];
//     }
//     cout<<sum;
// }
// int main(){
//     int size;
//     cin>>size;
//     int sum = 0;
//     int arr[100];
//     for (int i = 0;i<size;i++){
//         cin>>arr[i];
//     }
//     sum_array(arr,size);
    
   
// }

// -----------------------------(linear search)-----------------------------------------

// #include<iostream>
// using namespace std;

// bool is_present(int arr[],int size,int target){
//     for(int i = 0;i<size;i++){
//         if(target == arr[i]){
//             return true;
//         }
//     }
//     return false;
// }

// int main(){
//     int target;
//     cin>>target;
//     int arr[5];
//     for (int i = 0;i<5;i++){
//         cin>>arr[i];
//     }
//     bool result = is_present(arr,5,target);
//     if(result){
//         cout<<"number is present"<<endl;
//     }
//     else{
//         cout<<"number is absent"<<endl;
//     }
// }

// ------------------------------------------------------------------------------

//                          (reverse an array) (my method)

// #include<iostream>
// using namespace std;
// int main(){
//     int arr2[5];
//     int arr[5] = {1,2,3,4,5};
//     int j = 0;
//     for (int i = 4;i>=0;i--){
//         arr2[j] = arr[i];
//         j++;
//     }
//     for(int i = 0;i<5;i++){
//         cout<<arr2[i]<<" ";
//     }
// }

//                             (second method)

// #include<iostream>
// using namespace std;
// void reverse(int arr[],int n){
//     int start = 0;
//     int end = n-1;
//     while(start<=end){
//         swap(arr[start],arr[end]);
//         start++;
//         end--;
//     }
// }
// void printArray(int arr[],int n){
//     for(int i = 0;i<n;i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
// }

// int main(){
//     int arr[5] = {1,2,3,4,5};
//     int brr[6] = {5,8,2,1,7,4};
//     reverse(arr,5);
//     reverse(brr,6);

//     printArray(arr,5);
//     printArray(brr,6);

// }

// -----------------------------------------------------------------------------------

//                         (swap alternative numbers)  (my method)

//                              (for even array)

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[6] = {1,2,3,4,5,6};
//     int i = 0;
//     int j = i+1;
//     int size;
//     cin>>size;
//     while(j<size){
//         swap(arr[i],arr[j]);
//         i = j+1;
//         j = i+1;
//     }
//     for(int i = 0;i<size;i++){
//         cout<<arr[i]<<" ";
//     }
// }

//                                (for odd array)

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[5] = {1,2,3,4,5};
//     int size;
//     cin>>size;
//     int i = 0;
//     int j = i+1;
//     while(j<size-1){
//         if(j == size-1){
//             break;
//         }
//         else{
//             swap(arr[i],arr[j]);
//             i = j+1;
//             j = i+1;
//         }
//     }
//     for(int i = 0;i<size;i++){
//         cout<<arr[i]<<" ";
//     }
// }

//                                 (sir's method)

// #include<iostream>
// using namespace std;
// void altSwap(int arr[],int n){
//     for(int i = 0;i<n;i+=2){
//         if(i+1<n){
//             swap(arr[i],arr[i+1]);
//         }
//     }
// }

// void printArray(int arr[],int n){
//     for(int i = 0;i<n;i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
// }

// int main(){
//     int even[6] = {1,2,3,4,5,6};
//     int odd[5] = {1,2,3,4,5};

//     altSwap(even,6);
//     printArray(even,6);

//     altSwap(odd,5);
//     printArray(odd,5);
// }
   
//                          (swaping two number without swap method)

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[5] = {1,2,3,4,5};
//     int x = arr[0];
//     for(int i = 0;i<5;i+=2){
//         if(i+1<5){
//             arr[i] = arr[i+1];
//             arr[i+1] = x;
//             x+=2;
//         }
//     }
//     for(int i = 0;i<5;i++){
//         cout<<arr[i]<<" ";
//     }
// }

// ----------------------------------------------------------------------------------------------

//                              (unique element is array)
//                                     (method-1)

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[7] = {1,1,2,2,4,3,2};
//     for(int i = 0;i<7;i++){
//         int ans = 1;
//         for(int j = 0;j<7;j++){
//             if(i == j){
//                 continue;
//             }
           
//             if (arr[i] == arr[j]){
//                 ans = 0;
//                 break;
//             }
//         }
//         if (ans){
//             cout<<arr[i]<<endl;

            
//         }
//     }

// }

//                                     (method-2)

// #include<iostream>
// using namespace std;
// int find_unique(int *arr, int n){
//     int ans = 0;
//     for(int i = 0;i<n;i++){
//         ans = ans^arr[i];
//     }
//     return ans;
// }
// int main(){
//     int arr[7] = {1,1,3,5,4,5,3};
//     int a = find_unique(arr,7);
//     cout<<a;
// }

// -----------------------------------------------------------------------------------------------

//                              (unique number of occurances)

// #include<iostream>
// using namespace std;
// int main(){}
// class Solution {
// public:
//     bool uniqueOccurrences(vector<int>& arr) {
//         int i = 0;
//         sort(arr.begin(),arr.end());
//         vector<int> ans;
//         while (i < arr.size()){
//             int count = 1;
//             for (int j = i+1; j< arr.size(); j++){
//                 if (arr[i] == arr[j])
//                     count++;
//             }
//             ans.push_back(count);
//             i = i + count;
//         }
//         sort(ans.begin(),ans.end());
//         for (int i = 0; i < ans.size() - 1; i++){
//             if (ans[i] == ans [i+1])
//                 return false;
//         }
//         return true;
//     }
// };

// --------------------------------------------------------------------------------------

//                             (find duplicates)

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[10] = {8,9,2,5,4,7,1,3,2,6};
//     for(int i = 0;i<9;i++){
//         for(int j = i+1;j<10;j++){
//             int temp = arr[j];
//             if(arr[i]>arr[j]){
//                 arr[j] = arr[i];
//                 arr[i] = temp;
//             }
//         }
//     }
//     for(int i = 0;i+1<10;i++){
//         if(arr[i] == arr[i+1]){
//             cout<<arr[i];
//             break;
//         }
//     }
// }

// --------------------------------------------------------------------------------------

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[8] = {4,3,2,7,8,2,3,1};
//     for(int i = 0;i<7;i++){
//         for(int j = i+1;j<8;j++){
//             int temp = arr[j];
//             if(arr[i]>arr[j]){
//                 arr[j] = arr[i];
//                 arr[i] = temp;
//             }
//         }
//     }
//     for(int i = 0;i+1<8;i++){
//         if(arr[i] == arr[i+1]){
//             cout<<arr[i]<<endl;
//         }
//     }
// }

// --------------------------------------------------------------------------------------

//                           (intersection of two arrays)

// #include<iostream>
// using namespace std;
// int main(){
//     int arr1[4] = {5,6,8,9};
//     int arr2[5] = {1,2,4,8,9};
//     int i = 0;
//     int j = 0;
//     while (i<4 && j<5){
//         if (arr1[i]==arr2[j]){
//             cout << arr1[i]<<" ";
//             i++,j++;
//         }
//         else if (arr1[i]<arr2[j]){
//             i++;
//         }
//         else{
//             j++;
//         }
//     }
// }

// --------------------------------------------------------------------------------------

//                                  (pair sum)

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[5] = {1,2,3,4,5};
//     int cond = 5;
//     for(int i = 0;i<4;i++){
//         for(int j = i+1;j<5;j++){
//             if(arr[i]+arr[j] == cond){
//                 cout<<arr[i]<<" "<<"and"<<" "<<arr[j]<<endl;
//             }
//         }
//     }
// }

// --------------------------------------------------------------------------------------

//                          (triplate with given sum)

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[6] = {0,2,4,6,5,6};
//     int key = 12;
//     for(int i = 0;i<4;i++){
//         for(int j = i+1;j<5;j++){
//             for(int k = i+j+1;k<6;k++){
//                 if(arr[i]+arr[j]+arr[k] == key){
//                     cout<<arr[i]<<" "<<arr[j]<<" "<<arr[k]<<endl;
//                 }
//             }
//         }
//     }
// }

// --------------------------------------------------------------------------------------

//                              (sort 0 and 1)

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[6] = {0,1,1,0,0,1};
//     for(int i = 0;i<5;i++){
//         for(int j = i+1;j<6;j++){
//             int temp = arr[j];
//             if(arr[i] > arr[j]){
//                 arr[j] = arr[i];
//                 arr[i] = temp;
//             }
//         }
//     }
//     for(int i:arr){
//         cout<<i<<" ";
//     }
// }
   
//                              (using start-end pointer)

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[8] = {1,1,0,0,0,0,1,0};
//     int start = 0;
//     int end = 7;
//     while(start<=end){
//         if(arr[start] == 0 && arr[end] == 1){
//             start++;
//             end--;
//         }
//         else if(arr[start]>arr[end]){
//             swap(arr[start],arr[end]);
//             start++;
//             end--;
//         }
//         else{
//             end--;
//         }
       
//     }
//     for(int i:arr){
//         cout<<i<<" ";
//     }
// }
        

// --------------------------------------------------------------------------------------

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[9] = {0,2,2,1,0,1,1,0,2};
//     int start = 0;
//     int end = 8;
//     while(start<=end){
//         if(arr[start] == 0 && arr[end] == 2){
//             start++;
//             end--;
//         }
//         else if(arr[start] > arr[end] ){
//             swap(arr[start],arr[end]);
//             start++;
//             end--;
//         }
//         else if(arr[start] < arr[end]){
//             swap(arr[start],arr[end]);
//             start++;
//             end--;
//         }
//     }
//     for(int i:arr){
//         cout<<i<<" ";
//         cout<<i<<" ";
//     }
// }

// ---------------------------------------------------------------------------------------------------------------

//                                      (reverse array)

// #include<iostream>
// #include<vector>
// using namespace std;

// vector <int> reverse_array(int arr[],int size){
//     vector<int>ans;
//     int end = size-1;
//     while(end>=0){
//         ans.push_back(arr[end]);
//         end--;
//     }
//     return ans;
// }

// int main(){
//     int arr[5] = {4,65,1,9,0};
//     vector<int>ans  = reverse_array(arr,5);
//     for(int i:ans){
//         cout<<i<<" ";
//     }

// }

//                                    (pointer approach)

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[5] = {3,8,56,0,1};
//     int start = 0;
//     int end = 4;
//     while(start<=end){
//         swap(arr[start],arr[end]);
//         start++;
//         end--;
//     }
//     for(int i:arr){
//         cout<<i<<" ";
//     }
// }

// ---------------------------------------------------------------------------------------------------------------

//                                    (merge two sorted array)

// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// int main(){
//     vector<int>arr1 = {1,3,5,7,8};
//     vector<int>arr2 = {2,4,6};
//     int n = 0;
//     while(n<3){
//         arr1.push_back(arr2[n]);
//         n++;
//     }
//     sort(arr1.begin(),arr1.end());
//     for(int i: arr1){
//         cout<<i<<" ";
//     }

// }

// ---------------------------------------------------------------------------------------------------------------

//                                (merge two array in third array)

// #include<iostream>
// using namespace std;
// void mergeArray(int arr1[], int n, int arr2[],int m, int arr3[]){
//     int i = 0;
//     int j = 0;
//     int k = 0;
//     while(i<n && j<m){
//         if(arr1[i]<arr2[j]){
//             arr3[k++] = arr1[i++];
//         }
//         else{
//             arr3[k++] = arr2[j++];
//         }
//     }
//     while(i<n){
//         arr3[k++] = arr1[i++];
//     }
//     while(j<m){
//         arr3[k++] = arr2[j++];
//     }
// }

// void printAns(int arr[],int n){
//     for(int i = 0;i<n;i++){
//         cout<<arr[i]<<" ";
//     }
// }

// int main(){
//     int arr1[5] = {1,3,5,7,9};
//     int arr2[3] = {2,4,8};
//     int arr3[8] = {0};

//     mergeArray(arr1,5,arr2,3,arr3);
//     printAns(arr3,8);
// }

// ----------------------------------------------------------------------------------------------------------------

//                                       (move zeroes)  (approach-1)

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[5] = {0,1,0,3,12};
//     int i = 0;
//     int j = 1;
//     while(j<5){
//         if(arr[i] == 0 && arr[j] != 0){
//             swap(arr[i],arr[j]);
//             i++;
//             j++;
//         }
//         else if(arr[i] != 0 && arr[j] == 0){
//             swap(arr[i],arr[j]);
//             i++;
//             j++;
//         }
//         else{
//             j++;
//         }
//     }
//     for(int i:arr){
//         cout<<i<<" ";
//     }
// }

//                                          (approach-2)

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[5] = {0,1,0,2,10};
//     int i = 0;
//     for(int j = 0;j<5;j++){
//         if(arr[j] != 0){
//             swap(arr[j],arr[i]);
//             i++;
//         }
//     }
//     for(int i:arr){
//         cout<<i<<" ";
//     }
// }

// ----------------------------------------------------------------------------------------------------------------

//                                     (rotated array)

// #include<iostream>
// using namespace std;
// int main(){
//     int key;
//     cin>>key;
//     int arr1[4] = {2,1,3,4};
//     int ans[4] = {0};
//     int i = 0;
//     while(i<4){
//         ans[i] = arr1[(i+key)%4];
//         i++;
//     }
//     for(int i:ans){
//         cout<<i<<" ";
//     }
// }

// ----------------------------------------------------------------------------------------------------------------

//                                      (sum of two arrays)

// #include<iostream>
// using namespace std;
// int main(){
//     int arr1[5] = {1,2,3,4,5};
//     int arr2[5] = {6,7,8,9,10};
//     int arr3[5] = {0};
//     int n = 4,m = 4,sum = 4;
//     while(n>=0 && m>=0){
//         arr3[sum--] = arr1[n--] + arr2[m--];
//     }
//     while(n>=0){
//         arr3[sum--] = arr1[n--];
//     }
//     while(m>=0){
//         arr3[sum--] = arr2[m--];
//     }
//     for(int i:arr3){
//         cout<<i<<" ";
//     }
// }



