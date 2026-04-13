// // #include<iostream>
// // using namespace std;
// // int main(){
// //     int a;
// //     cin>>a;
// //     int a1 = 1;
// //     int a3 = 1;
// //     while (a1<=a){
// //         int a2 = 1;
// //         while (a2<=a){
// //             cout<<a3<<" ";
// //             a3+=1;
// //             a2+=1;
// //         }
// //         cout<<endl;
// //         a1+=1;
// //     }
// // }
//     // ----------------------------------------------------------------------------
//     // int a1 = 1;
//     // int a3 = 1;
//     // while (a1<=a){
//     //     int a2 = 1;
//     //     while (a2<=a1){
//     //         cout<<a1+1-a2<<" ";
//     //         a2+=1;
//     //         a3+=1;
//     //     }
//     //     cout<<endl;
//     //     a1+=1;

//     // }
// //     // --------------------------------------------------------------------------------

// // #include<iostream>
// // using namespace std;
// // int main(){
// //     int a;
// //     cin>>a;
// //     int b = 0;
// //     int row = 1;
// //     while (row<=a){
// //         int col = 1;
// //         char d = 'A'+a-row;
// //         while(col<=row){
// //             // char d = 'A'+a+col-2-b;  (use starting character)
// //             cout<<d;
// //             d+=1;
// //             col+=1;

// //         }
// //         cout<<endl;
// //         row+=1;
// //         b+=1;

// //     }
// // }

// // #include<iostream>
// // using namespace std;
// // int main(){
// //     int n;
// //     cin>>n;
// //     int row = 1;
// //     while (row<=n){
// //         int space = n-row;
// //         while (space){
// //             cout<<' ';
// //             space-=1;
// //         }
// //         int col = 1;
// //         while(col<=row){
// //             cout<<row;
// //             col+=1;
// //         }
// //         cout<<endl;
// //         row+=1;}
// // }

// // #include<iostream>
// // using namespace std;
// // int main(){
// //     int n;
// //     cin>>n;
// //     int row = 1;
// //     while(row<=n){
// //         int col = 1;
// //         while(col<=n-row+1){
// //             cout<<"*";
// //             col+=1;
// //         }
// //         cout<<endl;
// //         row+=1;
// //     }
// // }

// // #include<iostream>
// // using namespace std;
// // int main(){
// //     int n;
// //     cin>>n;
// //     int row = 1;
// //     int count = 1;
// //     while(row<=n){
// //         int col = 1;
// //         while(col<row){
// //             cout<<" ";
// //             col+=1;
// //         }
// //         int c = 1;
// //         while(c<=n-row+1){
// //             cout<<count;
// //             c+=1;
// //             count+=1;
// //         }
// //         cout<<endl;
// //         row+=1;
// //     }
// // }

// // #include<iostream>
// // using namespace std;
// // int main(){
// //     int n;
// //     cin>>n;
// //     int row = 1;
// //     while(row<=n){
// //         int col = 1;
// //         while(col<n-row+1){
// //             cout<<" ";
// //             col+=1;
// //         }
// //         int c = 1;
// //         while(c<=row){
// //             cout<<c;
// //             c+=1;
// //         }
// //         int d = 1;
// //         while(d<row){
// //             cout<<row-d;
// //             d+=1;
// //         }
// //         cout<<endl;
// //         row+=1;

// //     }
// // }

// // ---------------------------------------------------------------------------------------------------------------

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int i = 0;
//     while(i<n){
//         int j = i;
//         while(j<n){
//             cout<<j+1-i<<" ";
//             j++;
//         }
//         int sp = 0;
//         while(sp<i){
//             cout<<"*"<<" ";
//             sp++;
//         }
//         int sp1 = 0;
//         while(sp1<i){
//             cout<<"*"<<" ";
//             sp1++;
//         }
//         int k = n-i;
//         while(k>0){
//             cout<<k<<" ";
//             k--;
//         }
//         cout<<endl;
//         i++;
//     }
// }

// -------------------------------------------------------------------------------------------------------------

// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cin >> n;
//     int count = 1;
//     int i = 0;
//     while (i < n)
//     {
//         int j = 0;
//         while (j < 2 * i + 1)
//         {
//             if (j & 1 == 1)
//             {
//                 cout <<"*"<<" ";
//                 j++;
                
                        
//             }
//             else
//             {
//                 cout <<count<< " ";
//                 j++;
//                 count++;
//             }
//         }
//         cout << endl;
//         i++;
//     }
// }

// ---------------------------------------------------------------------------------------------------------------

#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int i = 0;
    while(i<n){
        int j = 0;
        while(j<=i){
            if(i%2==0){
                char ch = 'E'+(i);
                int occur = i+1;
                while(occur != 0){
                    cout<<ch;
                    occur--;
                }
            }
            else{
                int occur = i+1;
                while(occur != 0){
                    cout<<"*";
                    occur--;
                }
            }
            cout<<" ";
            j++;
        }
        i++;
        cout<<endl;
    }
}