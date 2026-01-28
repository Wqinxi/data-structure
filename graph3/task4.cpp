#include<iostream>
#include<queue>
#include <sstream>
#include <string>
using namespace std;

int *canused;
int *visited;
int d;

struct position{
    int xi;
    int yi;
};
position *pos;

int distance(position *pos, int cur, int i) 
{
    return (pos[cur].xi-pos[i].xi)*(pos[cur].xi-pos[i].xi)+(pos[cur].yi-pos[i].yi)*(pos[cur].yi-pos[i].yi);
}

bool canreach(int q,int h,int n){
    if(!canused[q]) return 0;

    queue<int> qu;
    qu.push(q);
    visited[q]=1;

    while(!qu.empty()){
        int cur=qu.front();
        qu.pop();
        for(int i=1;i<=n;i++){
            if(!visited[i] && distance(pos, cur, i)<=d*d && canused[i]){
                visited[i]=1;
                qu.push(i);
            }
        }
    }
    if(visited[h]) return 1;
    else return 0;
}

int main()
{
    int n;
    cin>>n>>d;

    pos=new position[n+1];
    for(int i=1;i<=n;i++){
        cin>>pos[i].xi>>pos[i].yi;
    }    

    canused=new int[n+1];
    for(int i=1;i<=n;i++) canused[i]=0;

    string str;
    while(cin>>str){
    
        if(str=="O"){
            int k;
            cin>>k;
            canused[k]=1;
        }
        else if(str=="S"){
            int q,h;
            cin>>q>>h;
            visited=new int[n+1];
            for(int i=1;i<=n;i++) visited[i]=0;

            if(canreach(q,h,n)) cout<<"SUCCESS"<<endl;
            else cout<<"FAIL"<<endl;
        }
    }
        
    return 0;
}