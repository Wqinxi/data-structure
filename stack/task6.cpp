#include<iostream>
#include<stack>
using namespace std;

int dirX[4] = {0,1,0,-1}; 
int dirY[4] = {1,0,-1,0};
//右下左上

struct position
{
    int x;
    int y;
};

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int **maze=new int*[n];
        for (int i = 0; i < n; ++i)
        {
            maze[i] = new int[n];
            for(int j=0;j<n;j++)
            {
                cin>>maze[i][j];
            }
        }
        stack <position> path;
        position pos;
        pos.x=0;
        pos.y=0;
        path.push(pos);
        while(!path.empty())
        {
            bool flag=false;
            pos = path.top();
            for(int dir=0;dir<4;++dir)
            {
                if(pos.x+dirX[dir]>=0 && pos.x+dirX[dir]<n && pos.y+dirY[dir]>=0 && pos.y+dirY[dir]<n && maze[pos.x+dirX[dir]][pos.y+dirY[dir]]==0)
                {
                    pos.x+=dirX[dir];
                    pos.y+=dirY[dir];
                    path.push(pos);
                    maze[pos.x][pos.y]=1;
                    flag=true;
                    break;
                }
            }
            if(!flag)
            {
                path.pop();
            }
            if(pos.x==(n-1)&&pos.y==(n-1)) break;
        }
        if (!path.empty())//找到路径
        {
            stack <position> path1;
            while(!path.empty())
            {
                path1.push(path.top());
                path.pop();
            }
            int i=0;
            while (!path1.empty())
            {
                position cpos = path1.top();
                if ( (++i)%4 == 0 )
                    cout<<'['<<cpos.x<<','<<cpos.y<<']'<<"--"<<endl;

                else
                    cout<<'['<<cpos.x<<','<<cpos.y<<']'<<"--";
                path1.pop();
            }
            cout<<"END"<<endl;
        }
        else 
            cout<<"no path"<<endl; //找不到路径输出no path
    }
    return 0;
}