#include <bits/stdc++.h>
using namespace std;
bool safe(vector<string>& board,int row, int col,int n){
    //Horizontal
    for(int j = 0; j < n; j++){
        if(board[row][j] == 'Q'){
            return false;
        }
    }
    //Vertical
    for(int i = 0; i < n; i++){
        if(board[i][col] == 'Q'){
            return false;
        }
    }
    //Left Diagonal
    for(int i = row, j = col; i >= 0 && j >= 0; i--, j--){
        if(board[i][j] == 'Q'){
            return false;
        }
    }
    //Right Diagonal
    for(int i = row,j = col; i >= 0 && j < n; i--, j++){
        if(board[i][j] == 'Q'){
            return false;
        }
    }
    return true;
}
void Nqueen(vector<string>& board, int row, int n,vector <vector<string>>& ans)
{
    if(row == n){
        ans.push_back({board});
        return;
    }
    for(int j = 0; j < n; j++){
        if(safe(board,row,j,n)){
            board[row][j] = 'Q';
            Nqueen(board,row+1,n,ans);
            board[row][j] = '.';
        }
    }
}
signed main() {
    cout << "Enter the number of blocks = ";
    int n; cin >> n;
    vector<string> board(n, string(n, '.'));
    vector<vector<string>> ans;
    Nqueen(board, 0, n, ans);

    for (int sol = 0; sol < (int)ans.size(); sol++)
    {
        cout << "Solution " << sol + 1 << ":\n";
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++) 
            {
                cout << ans[sol][i][j] << ' ';
            }
            cout << '\n';
        }
        cout << '\n';
    }
    return 0;
}