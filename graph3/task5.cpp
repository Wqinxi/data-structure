#include<iostream>
using namespace std;

#define INF 0x7FFF

class Graph 
{
	int vertexnum;
    string *vertex;
    double **matrix;
    
public:
    Graph(int n)
    {
        vertexnum=n;
        vertex=new string[n];
        for(int i=0;i<n;i++) cin>>vertex[i];

        matrix=new double*[n];
        for(int i=0;i<n;i++){
            matrix[i]=new double[n];
            for(int j=0;j<n;j++){
                matrix[i][j]=0;
            }
        }
    }
    void createD(int n,int m)
    {
        string str1,str2;
        while(m--){
            double weight;
            cin>>str1>>weight>>str2;
            int index1=-1,index2=-1;
            for(int i=0;i<n;i++){
                if(str1==vertex[i]) {index1=i; break;}
            }
            for(int i=0;i<n;i++){
                if(str2==vertex[i]) {index2=i; break;}
            }
            if(index1!=-1 && index2!=-1){
                matrix[index1][index2]=weight;
            }
        }
    }

    bool floyd(int n){
        for (int k = 0; k < n; k++)
            for (int i = 0; i < n; i++)
                for (int j = 0; j < n; j++)
                    if (matrix[i][j] < matrix[i][k] * matrix[k][j])
                        matrix[i][j] = matrix[i][k] * matrix[k][j];
        for (int i = 0; i < n; i++)
            if (matrix[i][i] > 1)
                return true;
        return false;
    }
    
};

int main()
{
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        Graph g(n);
        g.createD(n,m);
        int res=g.floyd(n);
        if(res) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}