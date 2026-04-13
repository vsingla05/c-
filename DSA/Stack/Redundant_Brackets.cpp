// #include <iostream>
// #include <stack>
// using namespace std;

// bool isReduntant(string str){
//     stack<char> s;
//     for (int i = 0; i < str.size(); i++)
//     {
//         char ch = str[i];
//         if (ch == '(' || ch == '*' || ch == '-' || ch == '/' || ch == '+')
//         {
//             s.push(ch);
//         }
//         else
//         {
//             if (ch == ')')
//             {
//                 char top = s.top();
//                 bool flag = true;
//                 while (s.top() != '(')
//                 {
//                     if (top == '*' || top == '-' || top == '/' || top == '+')
//                     {
//                         flag = false;
//                     }
//                     s.pop();
//                 }
//                 if(flag){
//                     return true;
//                 }
//                 s.pop();
//             }
//         }
//     }
//     return false;
// }

// int main()
// {  
//     string str = "(a+c*b)+c";
//     cout<<isReduntant(str)<<endl;

// }
