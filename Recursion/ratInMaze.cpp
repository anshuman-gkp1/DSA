#include<bits/stdc++.h>
using namespace std;
private:
    bool isSafe(int x, int y, int n, const vector<vector<int>>& visited, const vector<vector<int>>& maze) {
        // Check if (x,y) is inside maze boundaries and not visited and path is clear (1)
        if (x >= 0 && x < n && y >= 0 && y < n && visited[x][y] == 0 && maze[x][y] == 1) {
            return true;
        }
        return false;
    }

    void solve(vector<vector<int>>& maze, int n, vector<string>& ans, int x, int y, vector<vector<int>>& visited, string path) {
        // Base case: reached bottom-right corner
        if (x == n - 1 && y == n - 1) {
            ans.push_back(path);
            return;
        }

        visited[x][y] = 1;

        // Explore all 4 directions: D, L, R, U

        // Down
        int newx = x + 1;
        int newy = y;
        if (isSafe(newx, newy, n, visited, maze)) {
            path.push_back('D');
            solve(maze, n, ans, newx, newy, visited, path);
            path.pop_back();
        }

        // Left
        newx = x;
        newy = y - 1;
        if (isSafe(newx, newy, n, visited, maze)) {
            path.push_back('L');
            solve(maze, n, ans, newx, newy, visited, path);
            path.pop_back();
        }

        // Right
        newx = x;
        newy = y + 1;
        if (isSafe(newx, newy, n, visited, maze)) {
            path.push_back('R');
            solve(maze, n, ans, newx, newy, visited, path);
            path.pop_back();
        }

        // Up
        newx = x - 1;
        newy = y;
        if (isSafe(newx, newy, n, visited, maze)) {
            path.push_back('U');
            solve(maze, n, ans, newx, newy, visited, path);
            path.pop_back();
        }

        visited[x][y] = 0;
    }

public:
    vector<string> ratInMaze(vector<vector<int>>& maze) {
        vector<string> ans;
        int n = maze.size();
        if (n == 0 || maze[0][0] == 0) {
            return ans;
        }

        vector<vector<int>> visited(n, vector<int>(n, 0));
        string path = "";

        solve(maze, n, ans, 0, 0, visited, path);

        sort(ans.begin(), ans.end());
        return ans;
    }

int main(){
   vector<int> matrix= [[1, 0, 0, 0], [1, 1, 0, 1], [1, 1, 0, 0], [0, 1, 1, 1]];
   vector<string> ans= ratInMaze(matrix);
   return 0;
}