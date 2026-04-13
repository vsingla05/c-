class Solution {
public:

    int findCntOne(int tlD,int top,int trD,int left,int right,int bfD,int bot,int brD){
        int cnt = 0;
        if(tlD==1||tlD==-1) cnt++;
        if(top==1||top==-1) cnt++;
        if(trD==1||trD==-1) cnt++;
        if(left==1||left==-1) cnt++;
        if(right==1||right==-1) cnt++;          
        if(bfD==1||bfD==-1) cnt++;
        if(bot==1||bot==-1) cnt++;
        if(brD==1||brD==-1) cnt++;
        return cnt;  
    }

    void update(vector<vector<int>>& b,int i, int j,int cnt){
        if(b[i][j] == 0 && cnt == 3){
            b[i][j] = 2;
        }
        else if(b[i][j] == 1 && (cnt < 2 || cnt > 3)){
            b[i][j] = -1;
        }
        else if(b[i][j] == 1 && (cnt == 2 || cnt == 3)){
            b[i][j] = 2;
        }
    }

    void gameOfLife(vector<vector<int>>& b) {
        int m = b.size();
        int n = b[0].size();
        int cnt = 0;
        for(int i = 0;i<m;i++){
            for(int j = 0;j<n;j++){
                if(i==0 && i+1!=m){
                    if(i==0 && j==0 && i+1 != m && j+1 != n){
                        cnt = findCntOne(0,0,0,0,b[i][j+1],0,b[i+1][j],b[i+1][j+1]);  
                    }
                    else if(j == n-1){
                        cnt = findCntOne(0,0,0,b[i][j-1],0,b[i+1][j-1],b[i+1][j],0);
                    }
                    else{
                        cnt = findCntOne(0,0,0,b[i][j-1],b[i][j+1],b[i+1][j-1],b[i+1][j],b[i+1][j+1]);
                    }
                    update(b,i,j,cnt);
                }
                else if(i == m-1){
                    if(j== n-1 && i-1 != -1 && j-1 != -1){
                        cnt = findCntOne(b[i-1][j-1],b[i-1][j],0,b[i][j-1],0,0,0,0);  
                    }
                    else if(i-1 != -1 && j==0 && j+1 != n){
                        cnt = findCntOne(0,b[i-1][j],b[i-1][j+1],0,b[i][j+1],0,0,0);
                    }
                    else{
                        cnt = findCntOne(b[i-1][j-1],b[i-1][j],b[i-1][j+1],b[i][j-1],b[i][j+1],0,0,0);
                    }
                    update(b,i,j,cnt);
                }
                else if(i!=0 && i+1 != m){
                    if(j == 0 && j+1 != n){
                        cnt = findCntOne(0,b[i-1][j],b[i-1][j+1],0,b[i][j+1],0,b[i+1][j],b[i+1][j+1]);
                    }
                    else if(j == n-1){
                        cnt  = findCntOne(b[i-1][j-1],b[i-1][j],0,b[i][j-1],0,b[i+1][j-1],b[i+1][j],0);
                    }
                    else{
                        cnt = findCntOne(b[i-1][j-1],b[i-1][j],b[i-1][j+1],b[i][j-1],b[i][j+1],b[i+1][j-1],b[i+1][j],b[i+1][j+1]);
                    }
                    update(b,i,j,cnt);
                }
            }
        }

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (b[i][j] == -1) {
                    b[i][j] = 0; // Dead
                } else if (b[i][j] == 2) {
                    b[i][j] = 1; // Alive
                }
            }
        }

        void solve(vector<vector<int>>& ans, vector<int>&temp, vector<int>&sol, int ind){
            if(ind == anajj.size()){
                ans.push_back(temp);
                return;
            }

            sovle(ans, temp, sol, ind);
            return;

        }

        int main(){
            vecotr<int>arr = {1,2,34};
            solve()
        }
    }
};