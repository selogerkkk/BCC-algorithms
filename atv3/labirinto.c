#include <stdio.h>
#include <stdbool.h>

int n;
int lab[100][100];
bool visited[100][100];

int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};

bool dentro_limites(int x, int y) {
    return x >= 0 && x < n && y >= 0 && y < n;
}

bool dfs(int x, int y) {
    if (!dentro_limites(x, y)) return false;
    if (lab[x][y] == 1 || visited[x][y]) return false;
    if (x == n - 1 && y == n - 1) return true;

    visited[x][y] = true;

    for (int i = 0; i < 4; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];
        if (dfs(nx, ny)) return true;
    }

    return false;
}

int main() {
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &lab[i][j]);
            visited[i][j] = false;
        }
    }

    if (lab[0][0] == 1 || lab[n - 1][n - 1] == 1) {
        printf("Não\n");
        return 0;
    }

    if (dfs(0, 0))
        printf("Sim\n");
    else
        printf("Não\n");

    return 0;
}


