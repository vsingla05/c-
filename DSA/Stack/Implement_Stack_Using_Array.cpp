// #include<iostream>
// using namespace std;
// class Stack{
//     public:
//     int *arr;
//     int size;
//     int top;

//     Stack(int size){
//         this->size = size;
//         arr = new int[size];
//         top = -1;
//     }

//     void Insert(int n){
//         if(top > size){
//             cout<<"can not insert element"<<endl;
//         }
//         else{
//             top++;
//             arr[top] = n;
//         }
//     }
//     void Pop(){
//         if(top == -1){
//             cout<<"can not remove element"<<endl;
//         }
//         else{
//             top--;
//         }
//     }

//     void Top(){
//         if(top>=0 && top<size){
//             cout<<"top element is :"<<arr[top]<<endl;
//         }
//         else{
//             cout<<"stack is empty"<<endl;
//         }
//     }

//     bool isEmpty(){
//         if(top == -1){
//             return true;
//         }
//         else{
//             return false;
//         }
//     }
// };

// int main(){
//     Stack st(5);
//     st.Insert(7);
//     st.Insert(12);
//     st.Insert(3);
//     st.Insert(9);
//     st.Insert(5);

//     st.Top();
//     st.Pop();
//     st.Pop();
//     st.Pop();
//     st.Pop();
//     cout<<st.isEmpty()<<endl;
//     st.Pop();
//     cout<<st.isEmpty()<<endl;
// }



#include<iostream>
using namespace std;
 class Stack{
    public:
    int top;
    int *arr;
    int size;

    Stack(int n){
        arr = new int[n];
        top = -1;
        size = n;
    }

    void Push(int ele){
        if(size-top > 1){
            top++;
            arr[top] = ele;
        }
        else{
            cout<<"cannot push in stack"<<endl;
        }
        
    }

    void Pop(){
        if(top >= 0){
            top--;
        }
        else{
            cout<<"element cannot be poped"<<endl;
        }
    }

    bool isEmpty(){
        if(top == -1){
            return true;
        }
        else{
            return false;
        }
    }

    int peek(){
        if(top >= 0 && top < size){
            return arr[top];
        }
        else{
            cout<<"stack is empty"<<endl;
        }
    }
 };

 int main(){
    Stack st(5);
    st.Push(34);
    st.Push(34);
    st.Push(34);
    st.Push(10);
    st.Push(50);
    st.Pop();
    cout<<st.peek();
 }