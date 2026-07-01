#include <iostream>
using namespace std;

void print(int board[9][9])
{
    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < 9; j++)
        {
            cout << board[i][j] << "  ";
        }
        cout << endl;
    }
}
bool isValid(int board[9][9], int i, int j, int num)
{
    // Condition 1: checking if it is present in same row or not.
    for (int m = 0; m < 9; m++)
    {
        if (board[i][m] == num)
        {
            return false;
        }
    }
    // Condition 2: checking if it is present in same column or not.
    for (int m = 0; m < 9; m++)
    {
        if (board[m][j] == num)
        {
            return false;
        }
    }
    // Condition 3: checking if it is present in 3*3 submatrix or not.
    int row = i - (i % 3);
    int col = j - (j % 3);
    for (int k = row; k < (row + 3); k++)
    {
        for (int m = col; m < (col + 3); m++)
        {
            if (board[k][m] == num)
            {
                return false;
            }
        }
    }
    return true;
}

bool sudokoSolver(int board[9][9])
{
    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < 9; j++)
        {
            if (board[i][j] == 0)
            {
                for (int num = 1; num < 10; num++)
                {
                    if (isValid(board, i, j, num))
                    {
                        board[i][j] = num;
                        if (sudokoSolver(board))
                        {
                            return true;
                        }
                        board[i][j] = 0;
                    }
                }
                return false;
            }
        }
    }
    return true;
}

int main()
{
    cout << "Sudoko Problem: " << endl;
    int board[9][9] = {
        {0, 0, 3, 0, 0, 0, 0, 0, 0},
        {2, 1, 0, 0, 0, 6, 7, 5, 0},
        {0, 0, 6, 1, 0, 7, 0, 0, 0},
        {0, 0, 7, 0, 4, 9, 6, 0, 1},
        {6, 0, 9, 8, 0, 1, 0, 0, 0},
        {0, 3, 1, 6, 0, 0, 0, 4, 8},
        {0, 7, 4, 0, 0, 8, 0, 0, 6},
        {0, 8, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 5, 0, 8, 0}};

    print(board);
    if (sudokoSolver(board))
    {
        cout << endl
             << "Sudoko Solved: " << endl;
        print(board);
    }
    else
    {
        cout << "No Solution." << endl;
    }

    return 0;
}