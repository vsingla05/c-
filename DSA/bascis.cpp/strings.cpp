// // #include <iostream>
// // using namespace std;
// // int main()
// // {

// //                                     enter name
// // char name[40];
// // cout<<"enter your name"<<endl;
// // cin >> name;
// // cout<<"your name is"<<" "<<name<<endl;

// //                                       size of string

// // int count = 0;
// // for (int i = 0; name[i] != '\0'; i++)
// // {
// //     count++;
// // }
// // cout << count;

// //                                    reverse a string

// // for(int i = 4;i>=0;i--){
// //     cout<<name[i];
// // }

// // }

// // ---------------------------------------------------------------------------------------------------------------

// //                                      (to check pallidrome or not)

// // #include<iostream>
// // using namespace std;
// // bool checkPallidrome(string str){
// //     string st = "";
// //    for(char c:str){
// //     if(iswalnum(c)){
// //         c = towlower(c);
// //         st+=c;
// //     }
// //    }
// //    string st1 = st;
// //    int s = 0;
// //    int e = st.length()-1;
// //    while(s<e){
// //     swap(st[s++],st[e--]);
// //    }
// //    if(st1 == st){
// //     return true;
// //    }
// //    else{
// //     return false;
// //    }
// // }

// // int main(){
// //     string st = "5?36@6?35";
// //     bool str = checkPallidrome(st);
// //     cout<<str;
// // }

// // ---------------------------------------------------------------------------------------------------------------

// //                                       (reverse word in string)

// // #include <iostream>
// // using namespace std;
// // int main()
// // {
// //     string str1 = "my name is vansh";
// //     string str2 = "";
// //     string temp = "";
// //     for (int i = 0; i < str1.length(); i++)
// //     {
// //         if (iswalnum(str1[i]))
// //         {
// //             temp += str1[i];
// //         }

// //         else
// //         {
// //             int s = 0;
// //             int e = temp.length() - 1;
// //             while (s < e)
// //             {
// //                 swap(temp[s++], temp[e--]);
// //             }
// //             str2 = str2 + temp + " ";
// //             temp = "";

// //         }
// //     }
// //     int s = 0;
// //     int e = temp.length() - 1;
// //     while (s < e)
// //     {
// //         swap(temp[s++], temp[e--]);
// //     }
// //     str2 = str2 + temp + " ";

// //     cout << str2 << " ";
// // }

// // ----------------------------------------------------------------------------------------------------------------

// //                                      (maximum occuring character)

// // #include<iostream>
// // using namespace std;
// // char getmaxOccuringChar(string s){
// //     int arr[26] = {0};

// //     for(int i = 0;i<s.length();i++){
// //         char ch = s[i];
// //         int num = 0;
// //         if(ch>='a' && ch<='z'){
// //             num = ch-'a';
// //         }
// //         arr[num++];

// //     }
// //     int maxi = -1;
// //     int ans = 0;
// //     for(int i = 0;i<26;i++){
// //         if(maxi<arr[i]){
// //             ans = i;
// //             maxi = arr[i];
// //         }
// //     }

// //     return 'a'+ans;
// // }
// // int main(){
// //     string s;
// //     cin>>s;
// //     cout<<getmaxOccuringChar(s);
// // }

// // ----------------------------------------------------------------------------------------------------------------

// //                                          (add @40)

// // #include <iostream>
// // using namespace std;
// // int main()
// // {
// //     string str1 = "hello how are you";
// //     string str2 = "";
// //     for (int i = 0; i < str1.length(); i++)
// //     {
// //         if (str1[i] == ' ')
// //         {
// //             str2+="@40";
// //             continue;
// //         }
// //        str2+=str1[i];
// //     }
// //     cout<<str2;
// // }

// // ---------------------------------------------------------------------------------------------------------------

// //                              (remove occcurance of substring  in given string)

// // #include<iostream>
// // using namespace std;
// // int main(){
// //     string s1 = "daabcbaabcbc";
// //     string s2 = "abc";
// //     while(s1.length()>s2.length() && s1.find(s2)){
// //         s1.erase(s1.find(s2),s2.length());
// //     }
// //     cout<<s1;
// // }

// // ---------------------------------------------------------------------------------------------------------------

// //                                    (find frequency of characters of string)

// // #include<iostream>
// // using namespace std;
// // int main(){
// //     string s1 = "hellohowareyou";
// //     int count[26] = {0};
// //     for(int i = 0;i<s1.size();i++){
// //         int index = s1[i] - 'a';
// //         count[index]++;
// //     }
// //     for(int i:count){
// //         if (i == 0){
// //             continue;
// //         }
// //         cout<<i<<" ";
// //     }

// // }

// // -------------------------------------------------------------------------------------------------------------

// //                                           (permutation on string)

// // #include <iostream>
// // using namespace std;

// // bool checkEqual(int a[26], int b[26])
// // {
// //     for (int i = 0; i < 26; i++)
// //     {
// //         if (a[i] != b[i])
// //         {
// //             return 0;
// //         }
// //     }
// //     return 1;
// // }

// // bool checkInclusion(string s1, string s2)
// // {
// //     int count1[26] = {0};
// //     for (int i = 0; i < s1.length(); i++)
// //     {
// //         int index = s1[i] - 'a';
// //         count1[index]++;
// //     }

// //     int i = 0;
// //     int window = s1.length();
// //     int count2[26] = {0};
// //     while (i < s2.length() && i < window)
// //     {
// //         int index = s2[i] - 'a';
// //         count2[index]++;
// //     }

// //     if (checkEqual(count1, count2))
// //     {
// //         return 1;
// //     }

// //     while (i < s2.length())
// //     {
// //         char newchar = s2[i];
// //         int index = newchar - 'a';
// //         count2[index]++;

// //         char oldchar = s2[i - window];
// //         index = oldchar - 'a';
// //         count2[index]--;

// //         i++;

// //         if (checkEqual(count1, count2))
// //         {
// //             return 1;
// //         }
// //     }
// //     return 0;
// // }
// // int main()
// // {
// //     string s1 = "ab";
// //     string s2 = "eidbaooo";
// //     bool str = checkInclusion(s1,s2);
// //     cout << str << endl;
// // }

// // -----------------------------------------------------------------------------------------------------------------------------

// //                                       (remove adjacent duplicates)

// #include<iostream>
// using namespace std;
// int main(){
//     string str = "aabbcb";
//     string s1 = "";
//     s1.push_back(str[0]);
//     int i = 0;
//     int j = 0;
//     while(i<str.length()){
//         if(s1[j] == str[i]){
//             i++;
//         }
//         else{
//             s1.push_back(str[i]);
//             i++;
//             j++;
//         }
//     }
//     cout<<s1<<endl;
// }

// ---------------------------------------------------------------------------------------------------------------


//                                     (duplicate characters)

// #include<iostream>
// #include<map>
// #include <pair>
// using namespace std;
// int main(){
//     map<char,int>myMap;
//     string str = "APPLE";
//     pair<char,int>p;

//     int count = 1;
//     for(int i = 0;i<str.size();i++){
//         int temp = 0;
//         for(int j = i;j<str.size();j++){
//             if(str[i] == str[j]){
//                 temp++;
//             }
//         }
//         if(count<temp){
//             myMap.insert({str[i],temp});
//         }
//     }

    // for(auto i:myMap){
    //     cout<<i.first<<" "<<i.second<<endl;
    // }
    
    
// }