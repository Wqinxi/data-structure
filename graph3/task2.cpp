#include<iostream>
#include<queue>
#include<stack>
using namespace std;

#define INF 0X7FFF

class Graph 
{
	int** matrix;
    int vertexnum;
    int *inedge;
    
public:
    Graph(int n)
    {
        vertexnum=n;
        matrix=new int*[n];
        for(int i=0;i<n;i++) matrix[i]=new int[n];
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                matrix[i][j]=0;
            }   
        }
        inedge=new int[vertexnum];
    }

    void createD(int n)
    {
        int k; cin>>k;
        int index1,index2;
        while(k--){
            cin>>index1>>index2;
            cin>>matrix[index1][index2];
        }
        for(int i=0;i<vertexnum;i++) inedge[i]=0;
        for(int j=0;j<vertexnum;j++){
            for(int i=0;i<vertexnum;i++){
                if(matrix[i][j]){
                    inedge[j]++;
                }
            }
        }
    }

    void TopoSort()
    {
        int *ETV=new int[vertexnum];
        for(int i=0;i<vertexnum;i++) ETV[i]=0;
        
        queue<int> q;
        stack<int> s;
        for(int i=0;i<vertexnum;i++){
            if(!inedge[i]) {
                q.push(i);
                s.push(i);
                inedge[i]=INF;
                for(int j=0;j<vertexnum;j++){
                    if(matrix[i][j]) {
                        ETV[j]=max(ETV[i]+matrix[i][j],ETV[j]);
                    }
                }
            }
        }
        int maxETV;
        while(!q.empty()){
            int cur=q.front();
            q.pop();
            s.push(cur);
            for(int i=0;i<vertexnum;i++){
                if(matrix[cur][i]) inedge[i]--;
            }
            for(int i=0;i<vertexnum;i++){
                if(!inedge[i]) {
                    q.push(i);
                    inedge[i]=INF;
                    for(int j=0;j<vertexnum;j++){
                        if(matrix[i][j]) {
                            ETV[j]=max(ETV[i]+matrix[i][j],ETV[j]);
                            maxETV=ETV[j];
                        }
                    }
                }
            }
        }
        for(int i=0;i<vertexnum;i++) cout<<ETV[i]<<" ";
        cout<<endl;

        int *LTV=new int[vertexnum];
        for(int i=0;i<vertexnum;i++) LTV[i]=maxETV;

        while (!s.empty()) {
            int cur = s.top();
            s.pop();

            for (int i = 0; i < vertexnum; i++) {
                if (matrix[cur][i]) {
                    LTV[cur] = min(LTV[cur], LTV[i] - matrix[cur][i]);
                }
            }
        }

        for(int i=0;i<vertexnum;i++) cout<<LTV[i]<<" ";
    }

};

int main()
{
    int n;
    cin>>n;
    Graph g(n);
    g.createD(n);
    g.TopoSort();
    cout<<endl;

    return 0;
}