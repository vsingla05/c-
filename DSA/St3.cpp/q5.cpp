// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int> arr = {1,2,3,4,5,6,7,8,9,0};
//     vector<int> ans = arr;
//     int k = 2;
//     for(int i = 0;i<arr.size();i++){
//         if(k+i<arr.size()){
//             ans[abs(k+i)] = arr[i];
//         }
//         else{
//             int index = arr.size()-i-k;
//             ans[abs(index)] = arr[i];
//         }
//     }
//     for(int i = 0;i<ans.size();i++){
//         cout<<ans[i]<<" ";
//     }
// }





// #include <bits/stdc++.h>
// using namespace std;

// int main() {
// 	int t;
// 	cin>>t;
// 	while(t--){
// 	    int n;
// 	    cin>>n;
// 	    string str;
// 	    while(n--){
// 	        char ch;
// 	        cin>>ch;
// 	        str+=ch;
// 	    }
// 	    int count1 = 0;
// 	    int count2 = 0;
// 	    char st = 'A';
// 	    for(int i = 0;i<n;i++){
// 	        if(str[i]=='A' && st=='A'){
// 	            count1++;
// 	        }
// 	        else if(str[i]=='B' && st=='B'){
// 	            count2++;
// 	        }
// 	        else if(str[i]=='A' && st=='B'){
// 	            st == 'A';
// 	        }
// 	        else{
// 	            st == 'B';
// 	        }
// 	    }
// 	    cout<<count1<<" "<<count2<<endl;
// 	}

// }


// #include<iostream>
// #include<vector>
// #include<string>
// using namespace std;
// int main(){
// 	    string s;
	    // cin.ignore();
	    // getline(cin,s);
	    // vector<string> str = {"the","quick","BROWN","fOx"};
	    // string temp = "";
	    // for(int i = 0;i<s.size();i++){
	    //     if(s[i] == ' '){
	    //         str.push_back(temp);
	    //         temp = "";
	    //     }
	    //     else{
	    //         temp+=s[i];
	    //     }
	    // }
	    // str.push_back(temp);
	    	// for(int i = 0;i<str.size();i++){
	        // for(int j = 1;j<str[i].size();j++){
	        //     int num = str[i][0];
	        //     int num1 = str[i][j];
	        //     if(num>=65 && num<=90){
	        //         str[i][0] = num;
	        //     }
	        //     else if(num>=97 && num<=122){
	        //         str[i][0] = num-32;
	        //     }
	            // else if(num1>=65 && num1<=90){

	            //     int tem1 = str[i][j];
	            //     str[i][j] = tem1;
	            // }
	            // else if(num1>=97 && num1<=122){
	            //     str[i][j] = num1-32;
	            // }
// 	        }

// 	    }
//             for(int i = 0;i<str.size();i++){
//                 cout<<str[i]<<" ";
//             }
 
// }
	
