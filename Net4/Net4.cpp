#include <iostream>
#include <fstream>

void d(int v, int** m, int* c, int N, int k) {
    if (c[v])return;
    c[v] = k;
    for (int u = 0; u < N; u++)if (m[v][u])d(u, m, c, N, k);
}

int main() {
    setlocale(LC_ALL, "Rus");
    std::ifstream f("input.txt"); int N; f >> N;
    int** m = new int* [N];
    for (int i = 0; i < N; i++) {
        m[i] = new int[N];
        for (int j = 0; j < N; j++)f >> m[i][j];
    }
    int* c = new int[N](), k = 0;
    for (int i = 0; i < N; i++)if (!c[i])d(i, m, c, N, ++k);
    std::cout << "Принадлежность вершин компонентам связности:\n";
    for (int i = 0; i < N; i++)std::cout << i + 1 << " - " << c[i] << "\n";
    std::cout << "Количество компонентов связности в графе: " << k;
    for (int i = 0; i < N; delete[]m[i++]);
    delete[]m; delete[]c;
    return 0;
}