#include <iostream>
#include <fstream>


bool d(int v, int** m, bool* vis, bool* rst, int N) {
    vis[v] = rst[v] = 1;
    for (int u = 0; u < N; u++)
        if (m[v][u] && (rst[u] || !vis[u] && d(u, m, vis, rst, N)))
            return 1;
    return rst[v] = 0;
}

int main() {
    setlocale(LC_ALL, "Rus");
    std::ifstream f("input.txt");
    int N; f >> N;
    int** m = new int* [N];
    for (int i = 0; i < N; i++) {
        m[i] = new int[N];
        for (int j = 0; j < N; j++) f >> m[i][j];
    }
    bool* vis = new bool[N](), * rst = new bool[N]();
    bool c = 0;
    for (int i = 0; i < N && !c; i++)
        if (!vis[i]) c = d(i, m, vis, rst, N);
    std::cout << (c ? "В графе есть цикл!" : "В графе нет циклов!");
    for (int i = 0; i < N; delete[] m[i++]);
    delete[] m; delete[] vis; delete[] rst;
    return 0;
}