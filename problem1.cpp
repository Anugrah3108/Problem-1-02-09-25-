#include <bits/stdc++.h>

using namespace std;

void solve(vector<vector<int>> &arr, int n, vector<string> &ans, vector<vector<int>> &visited, int i, int j, int movei[], int movej[], string move, vector<int> &destination)
{
    if (i == destination[0] && j == destination[1])
    {
        ans.push_back(move);
        return;
    }

    string pathStr = "DLRU";

    for (int k = 0; k < 4; k++)
    {
        int nexti = i + movei[k];
        int nextj = j + movej[k];

        if (nexti >= 0 && nextj >= 0 && nexti < n && nextj < n && arr[nexti][nextj] == 1 && !visited[nexti][nextj])
        {
            visited[i][j] = 1;
            solve(arr, n, ans, visited, nexti, nextj, movei, movej, move + pathStr[k], destination);
            visited[i][j] = 0;
        }
    }
}

vector<string> path(vector<vector<int>> &arr, int n, vector<int> &destination)
{
    vector<string> ans;
    vector<vector<int>> visited(n, vector<int>(n, 0));

    int movei[] = {1, 0, 0, -1};
    int movej[] = {0, -1, 1, 0};

    if (arr[0][0] == 1)
        solve(arr, n, ans, visited, 0, 0, movei, movej, "", destination);

    return ans;
}

int main()
{
    int n = 4;

    vector<vector<int>> arr = {{1, 0, 0, 0}, {1, 1, 0, 1}, {1, 1, 0, 0}, {0, 1, 1, 1}};
    vector<int> destination(2);
    cout << "Enter the destination coordinates (row and column): ";
    cin >> destination[0] >> destination[1];
    vector<string> result = path(arr, n, destination);

    if (result.size() == 0)
        cout << "No path found!";
    else
        for (int i = 0; i < result.size(); i++)
            cout << result[i] << " ";
    cout << endl;

    return 0;
}
