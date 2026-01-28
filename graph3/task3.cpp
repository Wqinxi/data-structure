#include<iostream>
using namespace std;

#define INF 0X7FFF

class Graph 
{
	int** matrix;
	int *vertex;
    int vertexnum;
    int *visited;
    
public:
    Graph(int n)
    {
        vertexnum=n;
        vertex=new int[n];
        for(int i=0;i<n;i++) vertex[i]=0;
        matrix=new int*[n];
        for(int i=0;i<n;i++) matrix[i]=new int[n];
        for(int i=0;i<n;i++)
            for(int j=0;j<n;j++)
                matrix[i][j]=0;
    }

    void createU(int n)
    {
        for(int i=0;i<n;i++) vertex[i]=i+1;
        int m; cin>>m;
        int num1,num2;
        while(m--){
            cin>>num1>>num2;
            matrix[num1-1][num2-1]=1;
            matrix[num2-1][num1-1]=1;
        }
    }


    void circle(){
        int k;
        cin>>k;
        while(k--){
            int n;
            cin>>n;
            int *arr=new int[n];
            for(int i=0;i<n;i++){
                cin>>arr[i];
            }

            // 判断是不是回路
            if (n != vertexnum && arr[n - 1] != arr[0])  {
                cout << "NO" << endl;
                continue;
            }
            if(n>=vertexnum+2) {
                cout<<"NO"<<endl;
                continue;
            }

            int pre = arr[0];
            visited = new int[vertexnum+1];
            for(int i=1;i<=vertexnum;i++) visited[i]=0;
            visited[pre] = 1;

            
            for (int i = 0; i < n ; ++i) {
                // 判断有没有通路，并且没访问过
                if (visited[pre] && !visited[arr[i]] && matrix[pre-1][arr[i]-1]) {
                    visited[arr[i]] = 1;
                    pre = arr[i];
                }
            }

            // 判断是否都访问过一次
            bool flag = true;
            for (int i = 1; i <= vertexnum; ++i)
                if (!visited[i]) {
                    flag = false;
                    break;
                }
            if(arr[0]!=arr[n-1]) flag=false;

            if (!flag) cout << "NO" << endl;
            else if(flag) cout << "YES" << endl;
        }
    }

};

int main()
{
    int n;
    cin>>n;
    Graph g(n);
    g.createU(n);
    g.circle();
    
    return 0;
}