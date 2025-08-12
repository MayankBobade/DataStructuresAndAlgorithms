#include<iostream>
#include<vector>
#include<string>
using namespace std;

bool isSafe(int sourcex, int sourcey, int newx, int newy, int mace[][4], int row, int column, vector<vector<bool>> &visited) {
    if ((newx >= 0 && newx < row) && (newy >= 0 && newy < column) && (mace[newx][newy] == 1) && (visited[newx][newy] == false)) {
        return true;
    } else {
        return false;
    }
}

void printAllPaths(int mace[][4], int row, int column, int sourcex, int sourcey, string &output, vector<vector<bool>> &visited) {
    if (sourcex == row - 1 && sourcey == column - 1) {
        // destination
        cout << output << endl;
        return;
    }

    // UP
    int newx = sourcex - 1;
    int newy = sourcey;
    if (isSafe(sourcex, sourcey, newx, newy, mace, row, column, visited)) {
        // mark visited
        visited[newx][newy] = true;
        // call recursion
        output.push_back('U');
        printAllPaths(mace, row, column, newx, newy, output, visited);
        // backtracking
        output.pop_back();
        visited[newx][newy] = false;
    }

    // DOWN
    newx = sourcex + 1;
    newy = sourcey;
    if (isSafe(sourcex, sourcey, newx, newy, mace, row, column, visited)) {
        // mark visited
        visited[newx][newy] = true;
        // call recursion
        output.push_back('D');
        printAllPaths(mace, row, column, newx, newy, output, visited);
        // backtracking
        output.pop_back();
        visited[newx][newy] = false;
    }

    // LEFT
    newx = sourcex;
    newy = sourcey - 1;
    if (isSafe(sourcex, sourcey, newx, newy, mace, row, column, visited)) {
        // mark visited
        visited[newx][newy] = true;
        // call recursion
        output.push_back('L');
        printAllPaths(mace, row, column, newx, newy, output, visited);
        // backtracking
        output.pop_back();
        visited[newx][newy] = false;
    }

    // RIGHT
    newx = sourcex;
    newy = sourcey + 1;
    if (isSafe(sourcex, sourcey, newx, newy, mace, row, column, visited)) {
        // mark visited
        visited[newx][newy] = true;
        // call recursion
        output.push_back('R');
        printAllPaths(mace, row, column, newx, newy, output, visited);
        // backtracking
        output.pop_back();
        visited[newx][newy] = false;
    }
}

int main() {
    int mace[4][4] = {
        {1, 0, 0, 0},
        {1, 1, 1, 0},
        {1, 1, 0, 1},
        {1, 1, 1, 1}
    };

    int row = 4;
    int column = 4;

    int sourcex = 0;
    int sourcey = 0;

    string output = "";
    // create visited 2D array
    vector<vector<bool>> visited(row, vector<bool>(column, false));
    if (mace[0][0] == 0) {
        // position of source is closed ie the rat cannot move
        cout << "no path exists" << endl;
    } else {
        visited[sourcex][sourcey] = true; // mark starting point as visited
        printAllPaths(mace, row, column, sourcex, sourcey, output, visited);
    }

    return 0;
}
