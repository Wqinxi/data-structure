#include<iostream>
using namespace std;

class Graph 
{
	int vertexnum;
    string *vertex;
    int **matrix;
    
public:
    Graph(int n)
    {
        vertexnum=n;
        vertex=new string[n];
        for(int i=0;i<n;i++) vertex[i]="";
        
        matrix=new int*[n];
        for(int i=0;i<n;i++){
            matrix[i]=new int[n];
            for(int j=0;j<n;j++){
                matrix[i][j]=0;
            }
        }
    }

    void createD(int n)
    {
        for(int i=0;i<n;i++) cin>>vertex[i];
        int k; cin>>k;
        string str1,str2;
        while(k--){
            cin>>str1>>str2;
            int index1=-1,index2=-1;
            for(int i=0;i<n;i++){
                if(str1==vertex[i]) {index1=i; break;}
            }
            for(int i=0;i<n;i++){
                if(str2==vertex[i]) {index2=i; break;}
            }
            if(index1!=-1 && index2!=-1){
                matrix[index1][index2]=1;
            }
        }
    }

    void createU(int n)
    {
        for(int i=0;i<n;i++) cin>>vertex[i];
        int k; cin>>k;
        string str1,str2;
        while(k--){
            cin>>str1>>str2;
            int index1=-1,index2=-1;
            for(int i=0;i<n;i++){
                if(str1==vertex[i]) {index1=i; break;}
            }
            for(int i=0;i<n;i++){
                if(str2==vertex[i]) {index2=i; break;}
            }
            if(index1!=-1 && index2!=-1){
                matrix[index1][index2]=1;
                matrix[index2][index1]=1;
            }
        }
    }

    void showmatrix()
    {
        for(int i=0;i<vertexnum;i++){
            for(int j=0;j<vertexnum;j++){
                cout<<matrix[i][j]<<" \n"[j==vertexnum-1];
            }
        }
    }

    void showlistD()
    {
        for(int i=0;i<vertexnum;i++){
            int out=0,in=0;
            cout<<vertex[i];
            for(int j=0;j<vertexnum;j++) {
                if(matrix[i][j]==1) out++;
                if(matrix[j][i]==1) in++;
            }
            if(out || in) cout<<": "<<out<<" "<<in<<" "<<out+in<<endl;
        }
    }

    void showlistU()
    {
        for(int i=0;i<vertexnum;i++){
            int out=0,in=0;
            cout<<vertex[i];
            for(int j=0;j<vertexnum;j++) {
                if(matrix[i][j]==1) out++;
                if(matrix[j][i]==1) in++;
            }
            if(out+in) cout<<": "<<(out+in)/2<<endl;
        }
    }
};

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        char ch;
        cin>>ch;
        int n;
        cin>>n;
        Graph g(n);
        if(ch=='D'){
            g.createD(n);
            g.showmatrix();
            g.showlistD();
        }
        else if(ch=='U'){
            g.createU(n);
            g.showmatrix();
            g.showlistU();
        }
    }
    return 0;
}