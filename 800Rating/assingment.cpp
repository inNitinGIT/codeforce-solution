#include <iostream>
using namespace std;

// Function to find neighbours for an open cell (arrays only)
void findNeighbours(int i, int j, int maze[][100], int rows, int cols) {
    pair<int, int> nbrs[4];    // max 4 neighbours
    int count = 0;

    // up
    if (i > 0 && maze[i-1][j] == 0)
        nbrs[count++] = {i-1, j};

    // down
    if (i < rows - 1 && maze[i+1][j] == 0)
        nbrs[count++] = {i+1, j};

    // left
    if (j > 0 && maze[i][j-1] == 0)
        nbrs[count++] = {i, j-1};

    // right
    if (j < cols - 1 && maze[i][j+1] == 0)
        nbrs[count++] = {i, j+1};

    // Print adjacency
    cout << "(" << i << "," << j << ") -> ";
    for (int k = 0; k < count; k++) {
        cout << "(" << nbrs[k].first << "," << nbrs[k].second << ") ";
    }
    cout << endl;
}

int main() {
    int rows, cols;

    cout << "Enter number of rows: ";
    cin >> rows;

    cout << "Enter number of columns: ";
    cin >> cols;
    int maze[100][100];   // max size 100x100

    cout << "Enter maze values (0=open, 1=wall):\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> maze[i][j];
        }
    }
    cout << "\nAdjacency List:\n\n";

    // Loop through all cells
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {

            if (maze[i][j] == 0) {   // only for open path
                findNeighbours(i, j, maze, rows, cols);
            }
        }
    }
    return 0;
}
