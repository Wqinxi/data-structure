#include<iostream>
using namespace std;

#define INF 0X7FFF

int min(int a, int b) {
    return a < b ? a : b;
}
void copy2Darr(int **arr1, int **arr2, int n){
    for (int i = 0; i < n; ++i){
        arr2[i] = new int[n];
        for (int j = 0; j < n; ++j)
            arr2[i][j] = arr1[i][j];
    }
}

int main()
{
    int n;
    cin>>n;
    int m;
    cin>>m;
    int** dis = new int*[n];
    for(int i=0;i<n;i++){
        dis[i] = new int[n];
        for(int j=0;j<n;j++){
            if (i != j) dis[i][j] = INF;
        }
    }
    for(int i=0;i<n;i++) dis[i][i]=0;
    int index1,index2;
    while(m--){
        cin>>index1>>index2;
        dis[index1][index2]=1;
        dis[index2][index1]=1;
    }
    int k;
    cin>>k;
    int vertex;
    int flag = k == n;
    while(k--){
        // before用于计算计算切断城市前的最短路， after用于计算切断城市后的最短路
        int **before = new int*[n];
        int **after = new int*[n];
        copy2Darr(dis, before, n);
        copy2Darr(dis, after, n);

        // 计算切断城市前的最短路
        for (int q = 0; q < n; ++q) {
            for (int i = 0; i < n; ++i) {
                for (int j = 0; j < n; ++j) {
                    before[i][j] = min(before[i][j], before[i][q] + before[q][j]);
                }
            }
        }
        // 切断 vertex
        cin>>vertex;
        for(int i=0;i<n;i++){
            if(i!=vertex){
                after[vertex][i]=INF;
                after[i][vertex]=INF;
            }
        }
        // 需要将切断后的图保存到dis
        copy2Darr(after, dis, n);
        // 计算切断城市后的最短路
        for (int q = 0; q < n; ++q) {
            for (int i = 0; i < n; ++i) {
                for (int j = 0; j < n; ++j) {
                    after[i][j] = min(after[i][j], after[i][q] + after[q][j]);
                }
            }
        }
        // 判断是否出现城市被夺取
        int token=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i != vertex && j != vertex && before[i][j]!=INF && after[i][j]==INF){
                    token=1;
                    break;
                }
            }
            if(token) break;
        }
        if(token) cout<<"Red Alert: City "<<vertex<<" is lost!" <<endl;
        else cout<<"City "<<vertex<<" is lost." <<endl;
    }
    if (flag) cout << "Game Over." << endl;
    return 0;
}