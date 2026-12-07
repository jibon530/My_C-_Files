#include <bits/stdc++.h>
using namespace std;

bool issafe(vector<vector<char>>& board, int row, int col, char dig)
{
    // Horizontal

    for (int j = 0; j < 9; j++){
        if (board[row][j] == dig) return false;
    }
    // Vertical

    for (int i = 0; i < 9; i++){
        if (board[i][col] == dig) return false;
    }

    // 3x3 Grid

    int strow = (row/3) * 3, stcol = (col/3) * 3;
    for (int i = strow; i <= strow + 2; i++)
    {
        for (int j = stcol; j <= stcol + 2; j++)
        {
            if (board[i][j] == dig) return false;
        }
    }
    return true;
}

bool helper(vector<vector<char>>& board, int row, int col)
{
    //base case / When the program finished
    if (row == 9) return true;

    //For Increase Row and column Position
    int nxtrow = row, nxtcol = col + 1;
    if (nxtcol == 9)    //If Column End then Start again from the next Row
    {
        nxtrow = row + 1;
        nxtcol = 0;
    }

    //If the current possition already has a Number
    if (board[row][col] != '.'){
        return helper(board, nxtrow, nxtcol);   //If alrady had a number then go to the next position
    }
    
    //Try to fill the empty postion by 1 to 9 numbers/char
    for (char dig = '1'; dig <= '9'; dig++) //Strat from 1 and end to 9 char
    {
        if (issafe(board, row, col, dig))   //First cheak if the Position safe or not for the current digit
        {
            board[row][col] = dig;          //After cheak if the digit safe for the current positon past the digit

            //The most complex part of this program

            if (helper(board, nxtrow, nxtcol)) return true; //Next Cheak for the others position And if got answer then true
            board[row][col] = '.'; // backtrack Undo the step where we past a digit again past a empty 
        }
    }
    return false;
}

void solvesuduko(vector<vector<char>>& board)
{
    if (helper(board, 0, 0))
    {
        cout << "\nSudoku solved\n";
        for (const auto &r : board)
        {
            for (char c : r) cout << c << ' ';
            cout << '\n';
        }
    } else {
        cout << "\nSudoku Not solved\n";
    }
}
signed main()
{

    //Try Your Own Suduko hera Just Uncomment this part and Comment the Bottom part

    /*
    vector<vector<char>> Ownboard(9,vector<char>(9));
    for(int i = 0; i < 9; i++){
        for(int j = 0; j < 9; j++){
            // cout << "Enter " << i+1 << " And " << j+1 << " Value = ";
            cin >> Ownboard[i][j];
        }
    }
    solvesuduko(Ownboard);
    */

    vector<vector<char>> board =
    {
        {'5','3','.','.','7','.','.','.','.'},
        {'6','.','.','1','9','5','.','.','.'},
        {'.','9','8','.','.','.','.','6','.'},
        {'8','.','.','.','6','.','.','.','3'},
        {'4','.','.','8','.','3','.','.','1'},
        {'7','.','.','.','2','.','.','.','6'},
        {'.','6','.','.','.','.','2','8','.'},
        {'.','.','.','4','1','9','.','.','5'},
        {'.','.','.','.','8','.','.','7','9'}
    };

    cout << "\nNow Sudoko Table\n";
    for(const auto& v: board){
        for(auto val: v){
            cout << val << ' ';
        }
        cout << '\n';
    }

    solvesuduko(board);
    return 0;
}