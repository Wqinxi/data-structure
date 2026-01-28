//
// Created by drewljwang on 2024/11/25.
//
#include<iostream>
using namespace std;

#define INF 0X7FFF

int Prim(int n, int **matrix){
    int *adj=new int[n];
    int *dis=new int[n];
    for(int i=0;i<n;i++) dis[i]=INF;

    // 根据已有道路初始化dis
    int q;
    cin>>q;
    int a,b;
    for (int i = 0; i < q; ++i){
        cin>>a>>b;
        dis[a - 1] = 0;
        dis[b - 1] = 0;
        // 刷新 a 的相邻点
        for(int j=0;j<n;j++){
            if(matrix[a][j] && dis[j] > matrix[a][j]){
                adj[j]=a;
                dis[j]=matrix[a][j];
            }
        }
        // 刷新 b 的相邻点
        for(int j = 0;j<n;j++){
            if(matrix[b][j] && dis[j] > matrix[b][j]){
                adj[j]=b;
                dis[j]=matrix[b][j];
            }
        }
    }
    // 正常遍历过程
    int cnt=0, total=0;

    while(cnt < n - 1 - q){
        int minIndex=-1, minVal=INF;
        for(int i=0;i<n;i++){
            if(dis[i] && dis[i]<minVal){
                minIndex=i;
                minVal=dis[i];
            }
        }
        dis[minIndex]=0;
        total+=minVal;
        for(int i=0;i<n;i++){
            if(matrix[minIndex][i] && dis[i] > matrix[minIndex][i]){
                adj[i]=minIndex;
                dis[i]=matrix[minIndex][i];
            }
        }
        cnt++;
    }
    return total;
}

int main()
{
    int n;
    while(cin>>n){
        int** matrix = new int*[n];
        for(int i=0;i<n;i++){
            matrix[i] = new int[n];
            for(int j=0;j<n;j++){
                cin>>matrix[i][j];
            }
        }

        int res = Prim(n, matrix);
        cout<<res<<endl;
    }

    return 0;
}