#include <iostream>
using namespace std;

#define INF 0x7FFF

int min(int a, int b) {
    return a < b ? a : b;
}
int main() {
    int N, M;
    std::cin >> N >> M;
    // 初始化图
    int** dis = new int*[N + 1];
    for (int i = 0; i <= N; ++i) {
        dis[i] = new int[N + 1];
        for (int j = 0; j <= N; ++j)
            dis[i][j] = INF;
    }
    // 输入边
    for (int i = 0; i < M; ++i) {
        int p1, p2;
        cin >> p1 >> p2;
        dis[p1][p2] = 1;
        dis[p2][p1] = 1;
    }
    // Floyd 算法计算每两个点之间的最短路径
    for (int k = 1; k <= N; ++k) {
        for (int i = 1; i <= N; ++i) {
            for (int j = 1; j <= N; ++j) {
                dis[i][j] = min(dis[i][j], dis[i][k] + dis[k][j]);
            }
        }
    }
    // 计算 Cc
    int n;
    cin >> n;
    for (int i = 0; i < n; ++i) {
        int p;
        cin >> p;
        int sum = 0;
        for (int j = 1; j <= N; ++j) {
            if (j != p) sum += dis[j][p];
        }
        double Cc = (N - 1) * 1.0 / sum;
        printf("Cc(%d)=%.2f\n", p, Cc);
    }
    return 0;
}