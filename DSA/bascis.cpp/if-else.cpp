// #include<iostream>
// using namespace std;
// int main(){
    // int n;
    // int n1;
    // cin>>n;
    // cin>>n1;
    // if (n>n1){
    //     cout<<n<<"is greater";
    // }
    // else{
    //     cout<<n1<<"is greater";
    // }
    // int n;
    // cout<<"enter the value of n: "<<endl;
    // cin>>n;
    // if (n>0){
    //     cout<<"n is positive"<<endl;
    // }
    // else if (n<0)
    // {
    //     cout<<"n is negative"<<endl;
    // }
    
    // else{
    //     cout<<"n is zero"<<endl;
    // }
    // if (n==9){
    //     cout<<"niney";
    // }
    // if (n>0){
    //     cout<<"n is positive";
    // }
    // else{
    //     cout<<"negative";
    // }
    // if (n>20){
    //     cout<<"lovely";
    // }
    // else if(n==24){
    //     cout<<"love";
    // }
    // else{
    //     cout<<"babbar";
    // }
    // cout<<24;
    // int a = '9';
    // cout<<a;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     char a;
//     cin>>a;
//     int x = a;
//     cout<<x<<endl;
//     if (65<=x && x<=90){
//         cout<<"a is uppercase";
//     }
//     else if(97<=x && x<=123){
//         cout<<"a is lowercase";
//     }
//     else if(48<=x && x<=57){
//         cout<<"a is numeric";
//     }
//     else{
//         cout<<"above condition is not satisfied"<<endl;
//     }
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int N,n;
//     cin>>N>>n;
//     if (N==0 || N==1){
//         cout<<N<<"is not a prime number"<<endl;
//     }
//     else if(N>1){
//         while (n<N){
//             if (N%n!=0){
//                 cout<<N<<"is not a  prime number"<<endl;
//                 break;
//             }
//         else{
//             cout<<N<<"is a prime number"<<endl;
//         }
//         }
//     }
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int month = 7,date = 31;
   
//     if (month){
//         if (date){
//             cout<<"happy birthday";
//         }
//     }
// }

// #include<iostream>
// using namespace std;
// int main(){
//   int a = 1;
//   int b = 2;
//   if(a-- >0 || ++b>2){
//     cout<<"fir";
//   }
//   else{
//     cout<<"sec";
//   }
//  cout<<a<<" "<<b;
//   }


// #include<iostream>
// using namespace std;
// int main(){
    // int n;
    // cin>>n;
    // int i = 1;
    // for (; ;)
    // {
    //     if( i<=n){
    //         cout<<i;
    //     }
    //     else{
    //         break;
    //     }
    //     i++;
    // }
    // for (int a = 0, b = 1, c = 2; a>=0 && b>=1 && c>=2; a--,b--,c--){
    //     cout<<a<<" "<<b<<" "<<c;
    // }
//     int n = 5;
//     int sum = 0;
//     for (int i = 1; i<=n;i++){
//         sum+=i;
        
//     }
//     cout<<sum;
    
// }

// ---------------------------------------------------------------------------------------

//                             (fibonacci series)

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter the value of n"<<endl;
//     cin>>n;
//     int a = 0;
//     int b = 1;
//     int c = 0;
//     for (int i = 1; i<=n;i++){
//         cout<<a;
//         c = a+b;
//         a = b;
//         b = c;
//     }

// }

// ---------------------------------------------------------------------------------------

//                             (prime numbers)

// #include<iostream>
// using namespace std;
// int main(){
//     int N;
//     cin>>N;
//     bool isprime = 1;
//     int n = 2;
//     if (N == 0 || N == 1){
//         cout<<"not prime"<<endl;
//     }
//     else{
//         if (N>1){
//             for (;n<N;n++){
//                 if (N%n==0){
//                     isprime = 0;
//                     break;
//                 }
                
//             }
//             if (isprime == 1){
//                 cout<<"prime"<<endl;
//             }
//             else{
//                 cout<<"not prime";
//             }
//         }
//     }

// }


// ----------------------------------------------------------------------------------------------

//                               (use of continue)

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     for (int i = 1;i<=n;i++){
//         cout<<"hey"<<endl;
//         cout<<"hi"<<endl;
//         continue;
//         cout<<"reply toh krde"<<endl;
//     }
// }

// -----------------------------------------------------------------------------------------------

// #include<iostream>
// using namespace std;
// int main(){

    // for (int i = 0; i<=5;i++){
    //     cout<<i<<" ";
    //     i++;
    // }
    //--------------------------------------------------------------------------

    // for (int i = 0; i<=15;i+=2){
    //     cout<<i<<" ";
    //     if(i & 1){
    //         continue;

    //     }
    //     i++;
    // }
    // ---------------------------------------------------------------------------

    // for(int i = 0;i<5;i++){
    //     for(int j = i;j<=5;j++){
    //         cout<<i<<" "<<j<<endl;
    //     }
    // }
    // ---------------------------------------------------------------------------

    // int a = 10;
    // for (;a<=7;a++){
    //     cout<<a<<endl;
    // }
    // if (true){
    //     int a = 6;
    //     if (true){
    //         int a = 7;

    //     }
    // }

   

// }
