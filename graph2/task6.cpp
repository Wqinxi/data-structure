#include<iostream>
#include<cmath>
using namespace std;

struct edge{
    int v1,v2;
};

struct pos{
    int x,y;
};

int n;
int d;
pos *position;
int *visited;

int firststep(int i){
    int px=pow(position[i].x,2);
    int py=pow(position[i].y,2);
    int r=pow(d+7.5,2);
    if(px+py<=r) return 1;
    return 0;
}

int otherstep(int i, int j){
    int px=pow(position[i].x - position[j].x,2);
    int py=pow(position[i].y - position[j].y,2);
    int r=pow(d,2);
    if(px+py<=r) return 1;
    return 0;
}

bool jumpout(int i){
    return position[i].x + d >= 50 || position[i].x - d <= -50
            || position[i].y + d >= 50 || position[i].y - d <= -50;
}

int dfs(int cur, bool isFirstStep){
    if (!isFirstStep) visited[cur] = 1;    // 如果不是第一步，访问该鳄鱼

    // 遍历所有鳄鱼
    for (int i = 0; i < n; ++i){
        // reachable 表示能够到达这条鳄鱼
        bool reachable = isFirstStep ? firststep(i) : otherstep(cur, i);
        if (!visited[i] && reachable) {
            // 如果靠这只鳄鱼能够跳出去
            if (jumpout(i)) return 1;
            if (dfs(i, false)) return 1;
        }
    }
    return 0;
}


int main()
{
    cin>>n>>d;
    position=new pos[n];
    visited=new int[n];
    for(int i=0;i<n;i++) visited[i]=0;
    for(int i=0;i<n;i++){
        cin>>position[i].x>>position[i].y;
    }
    int res=dfs(0, true);
    if(res) cout<<"Yes"<<endl;
    else cout<<"No"<<endl;
    
    return 0;
}