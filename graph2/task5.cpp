#include<iostream>
using namespace std;

#define INF 0X7FFF

int Prim(int n, int **matrix)
{
    int index, min;
    int sum = 0;
    int* visited = new int[n];
    for(int i=0;i<n;i++) visited[i]=0;
    visited[0] = 1;
    for (int i = 0; i < n - 1; i++)
    {
        min = INF;
        for (int j = 0; j < n; j++)
            for (int k = 0; k < n; k++)
                if (visited[j] && !visited[k] && matrix[j][k] < min)
                {
                    index = k;
                    min = matrix[j][k];
                }
        visited[index] = 1;
        sum += min;
    }
    return sum;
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
        int q;
        cin>>q;
        int a,b;
        while(q--){
            cin>>a>>b;
            matrix[a-1][b-1]=0;
            matrix[b-1][a-1]=0;
        }
        int res = Prim(n, matrix);
        cout<<res<<endl;
    }

    return 0;
}