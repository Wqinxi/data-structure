#include<iostream>
using namespace std;

void gomap(int **matrix,int i,int j,int m,int n)
{
    matrix[i][j]=1;
    if (j+1 < n+2 && matrix[i][j+1] == 0)
        gomap(matrix,i,j+1,m,n);

    if (i+1 < m+2 && matrix[i+1][j] == 0)
        gomap(matrix,i+1,j,m,n);

    if (j-1 >= 0 && matrix[i][j-1] == 0)
        gomap(matrix,i,j-1,m,n);

    if (i-1 >= 0 && matrix[i-1][j] == 0)
        gomap(matrix,i-1,j,m,n);
}

int count(int **matrix,int m,int n)
{
    int cnt=0;
    for(int i=0;i<m+2;i++)
    {
        for(int j=0;j<n+2;j++)
        {
            if(matrix[i][j]==0) cnt++;
        }
    }
    return cnt;
}

int main()
{
    int t;
    cin>>t;
    int m,n;
    while(t--)
    {
        cin>>m>>n;
        int **matrix=new int*[m+2];
        for(int i=0;i<m+2;i++){
            matrix[i]=new int[n+2];
        }

        for(int i=1;i<m+1;i++)
            for(int j=1;j<n+1;j++)
                cin>>matrix[i][j];
        for(int i=0;i<m+2;i++) {matrix[i][0]=0; matrix[i][n+1]=0;}
        for(int j=0;j<n+2;j++) {matrix[0][j]=0; matrix[m+1][j]=0;}

        gomap(matrix,0,0,m,n);
        int res=count(matrix,m,n);
        cout<<res<<endl;
    }
    return 0;
}