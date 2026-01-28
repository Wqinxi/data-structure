#include <iostream>
#include <cstring>
#define MAX 100

int mat[MAX][MAX];
bool vis[MAX][MAX];

int dir = 0;
int dirX[4] = {0, 1, 0, -1};
int dirY[4] = {1, 0, -1, 0};

void printSprialMatrix(int n){
    memset(mat, 0, sizeof(mat));
    memset(vis, 0, sizeof(vis));

    int x = 1, y = 1;
    for(int i = 1; i <= n * n; ++i){
        mat[x][y] = i;
        vis[x][y] = true;
        int tempX = x + dirX[dir];
        int tempY = y + dirY[dir];
        if(tempX > n || tempX < 1 || tempY > n || tempY < 1 || vis[tempX][tempY])
            dir = (dir + 1) % 4;
        x += dirX[dir];
        y += dirY[dir];
    }

    for(int i = 1; i <= n; ++i){
        for(int j = 1; j <= n; ++j){
            printf("%d\t", mat[i][j]);
        }
        putchar('\n');
    }
}
int main(){
    int t;
    std::cin>>t;
    while(t--){
        int n;
        std::cin>>n;
        printSprialMatrix(n);
        if(t)
            std::cout<<"----"<<std::endl;
    }

    return 0;
}