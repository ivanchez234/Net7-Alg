#include <iostream>
#include <fstream>

void dfs(int v, bool visited[], int** matrix, int N) {
    visited[v] = true;
    std::cout << v + 1 << " ";
    for (int u = 0; u < N; ++u) {
        if (matrix[v][u] == 1 && !visited[u]) {
            dfs(u, visited, matrix, N);
        }
    }
}

int main() {
    std::ifstream fin("input.txt");
    int N;
    fin >> N;

    int** matrix = new int* [N];
    for (int i = 0; i < N; i++) {
        matrix[i] = new int[N];
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            fin >> matrix[i][j];
        }
    }
    bool* visited = new bool[N](); 

    dfs(0, visited, matrix, N);

    for (int i = 0; i < N; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;
    delete[] visited;

    return 0;
}