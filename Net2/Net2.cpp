#include <iostream>
#include <fstream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Rus");
    ifstream fin("input.txt");
    int N;
    fin >> N;

    int** matrix = new int* [N];
    for (int i = 0; i < N; i++) {
        matrix[i] = new int[N];
        for (int j = 0; j < N; j++) {
            fin >> matrix[i][j];
        }
    }

    int start;
    cout << "В графе " << N << " вершин. Введите номер вершины, с которой начнётся обход: ";
    cin >> start;

    while (start < 1 || start > N) {
        cout << "Неверный номер вершины. Введите число от 1 до " << N << ": ";
        cin >> start;
    }
    start--; 

    bool* visited = new bool[N]();
    int* queue = new int[N];
    int front = 0, rear = 0;

    visited[start] = true;
    queue[rear++] = start;

    cout << "Порядок обхода вершин: ";

    while (front < rear) {
        int v = queue[front++]; 
        cout << v + 1 << " ";   

        for (int u = 0; u < N; u++) {
            if (matrix[v][u] == 1 && !visited[u]) {
                visited[u] = true;
                queue[rear++] = u; 
            }
        }
    }

    for (int i = 0; i < N; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;
    delete[] visited;
    delete[] queue;

    return 0;
}