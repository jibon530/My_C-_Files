#include <iostream>
#include <vector>
#include <string>
using namespace std;
void helper(vector<vector<int>>& maze,int row,int col,string path,vector<string>& ans)
{
    int n = maze.size();
    //base Case
    if(row < 0 || col < 0 || row >= n || col >= n || maze[row][col] == 0 || maze[row][col] == -1) return;
    if(row == n-1 && col == n-1)
    {
        ans.push_back(path);
        return;
    }
    maze[row][col] = -1;
    //Down
    helper(maze,row+1,col, path+"D",ans);
    //Up
    helper(maze,row-1,col,path+"U",ans);
    //Left
    helper(maze,row,col-1,path+"L",ans);
    //Right
    helper(maze,row,col+1,path+"R",ans);
    maze[row][col] = 1;
}
vector<string> findpath(vector<vector<int>>& maze){
    vector <string> ans;
    int n = maze.size();
    string path = "";
    helper(maze,0,0,path,ans);
    return ans;
}
signed main()
{
    vector<vector<int>> maze ={
        {1,0,0,0},
        {1,1,0,1},
        {1,1,0,0},
        {0,1,1,1}
    };
    vector <string> ans = findpath(maze);
    for(string path : ans) cout << path << ' ';
    cout << '\n';
    return 0;
}