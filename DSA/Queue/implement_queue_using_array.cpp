// #include<iostream>
// using namespace std;
// class Queue{
//     public:
//     int n;
//     int *arr;
//     int front;
//     int rear;

//     Queue(int n){
//         this->n = n;
//         arr = new int(n);
//         front = 0;
//         rear = 0;
//         arr[front] = -1;
//     }

//     void push(int num){
//         if(front != rear){
//             rear++;
//             arr[rear] = num;
//             cout<<arr[rear]<<endl;
//         }
//         else{
//             cout<<"can not insert"<<endl;
//         }
//     }

//     void pop(){
//         if(front != rear){
//             front++;
//         }
//         else{
//             cout<<"can not pop"<<endl;
//         }
//     }

//     bool isEmpty(){
//         if(front == rear){
//             front = 0;
//             rear = 0;
//             return 1;
//         }
//         else{
//             return 0;
//         }
//     }
// };

// int main(){
//     Queue q(5);
//     q.push(5);
// }