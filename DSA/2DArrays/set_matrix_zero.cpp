#include<iostream>
#include<utility>
#include<vector>
using namespace std;
int main(){
    vector<vector<int>> matrix = {{1,1,1}, {1,0,1}, {1,1,1}};
    vector<pair<int,int>> index;

    for(int i = 0;i<matrix.size();i++){
        for(int j = 0;j<matrix[0].size();j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }

    cout<<endl;
    cout<<endl;

    for(int i = 0;i<matrix.size();i++){
        for(int j = 0; j<matrix[0].size();j++){
            if(matrix[i][j] == 0){
                index.push_back({i,j});
            }
        }
    }

    for(auto i:index){
        for(int j = 0;j<matrix[0].size();j++){
            matrix[i.first][j] = 0;
        }
        for(int k = 0;k<matrix.size();k++){
            matrix[k][i.second] = 0;
        }
    }

    for(int i = 0;i<matrix.size();i++){
        for(int j = 0;j<matrix[0].size();j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
}