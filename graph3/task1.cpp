#include<iostream>
using namespace std;

#define INF 0X7FFF

class Graph 
{
	int** matrix;
	string *vertex;
    int vertexnum;
    int *inedge;
    
public:
    Graph(int n)
    {
        vertexnum=n;
        vertex=new string[n];
        for(int i=0;i<n;i++) vertex[i]="";
        matrix=new int*[n];
        for(int i=0;i<n;i++) matrix[i]=new int[n];
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                cin>>matrix[i][j];
            }   
        }
        inedge=new int[vertexnum];
    }

    void showmatrix()
    {
        for(int i=0;i<vertexnum;i++){
            for(int j=0;j<vertexnum;j++){
                cout<<matrix[i][j]<<" \n"[j==vertexnum-1];
            }
        }
    }

    void TopoSort()
    {
        for(int i=0;i<vertexnum;i++) inedge[i]=0;
        for(int j=0;j<vertexnum;j++){
            for(int i=0;i<vertexnum;i++){
                if(matrix[i][j]){
                    inedge[j]++;
                }
            }
        }
        contiSort(inedge);
    }

    void contiSort(int *inedge){
        bool flag=0;
        for(int i=0;i<vertexnum;i++){
            if(!inedge[i]) {
                cout<<i<<" ";
                inedge[i]=INF;
                for(int j=0;j<vertexnum;j++){
                    if(matrix[i][j]) inedge[j]--;
                }
                flag=1;
                break;
            }
        }
        if(!flag) return;
        contiSort(inedge);
    }

};

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        Graph g(n);
        g.TopoSort();
        cout<<endl;
    }
    return 0;
}