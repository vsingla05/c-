// #include <iostream>
// #include <vector>
// #include <string>
// using namespace std;
// bool check1(string s){
//     int i=1;
//     bool temp =1;
//     while (i<s.length()){
//         if (s[i]>='a'&&s[i]<='z'){
//             temp=0;
//             break;
//         }
//         i++;
//     }
//     return temp;
// }
// void change(string& s){
//     if (s[0]>='a'&&s[0]<='z'){
//         s[0]=(s[0]-97)+65;
//     }
//     int i=1;
//     while (i<s.length()){
//         if (s[i]>='A'&&s[i]<='Z'){
//             s[i]=(s[i]-65)+97;
//         }
//         i++;
//     }
// }



// int main()
// {
//     vector<string> str = {"the", "quick", "BROWN", "fOx"};
// for (string k:str){
// 	        if (check1(k)){
// 	            if (k[0]>='a'&&k[0]<='z'){
// 	                k[0]=(k[0]-97)+65;
// 	            }
// 	        }
// 	        else{
// 	            change(k);
// 	        }
// 	        cout<<k<<" ";
// 	    }
// 	    cout<<endl;
// }
