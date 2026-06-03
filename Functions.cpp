#include <math.h>
#include <iostream>
#include "Functions.h"

namespace MyFunc {

    void dfs(int** arr, int size, int v, int* visited) {
        visited[v] = 1;
        std::cout << v+1 << " ";
        for (int i = 0; i < size; ++i) {
            if (arr[v][i] == 1 && visited[i] == 0) { // Если есть ребро и вершина не посещена
                dfs(arr, size, i, visited);
            }
        }
    }

    void dfs(int** arr, int size) {
        int * visited = new int[size]{};
        for(int i = 0; i < size; ++i) {
            if(visited[i] == 0) {
                dfs(arr, size, i, visited);
            }
        }
        delete[] visited;
    }
}