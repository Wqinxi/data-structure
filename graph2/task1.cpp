#include<iostream>
using namespace std;

#define INF 0X7FFF

int min(int a, int b) {
    return a < b ? a : b;
}

int main()
{
    int k;
    cin>>k;
    while(k--){
        int n;
        cin>>n;
        int** dis = new int*[n];
        for(int i=0;i<n;i++){
            dis[i] = new int[n];
            for(int j=0;j<n;j++){
                cin>>dis[i][j];
                if (i != j && dis[i][j] == 0) dis[i][j] = INF;
            }
        }

        for (int k = 0; k < n; ++k) {
            for (int i = 0; i < n; ++i) {
                for (int j = 0; j < n; ++j) {
                    dis[i][j] = min(dis[i][j], dis[i][k] + dis[k][j]);
                }
            }
        }
        int flag = 1;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if (dis[i][j] == INF) {
                    flag = 0;
                    break;
                }
            }
            if (flag == 0) break;
        }
        if(flag)cout << "Yes"<<endl;
        else cout << "No" << endl;
    }
    return 0;
}