#include<iostream>
#include<queue>
#include<cstring>
using namespace std;

struct Edge
{
    int index1;
    int index2;
    int val;
    Edge(){}
    Edge(int i,int j,int k){
        index1=i;
        index2=j;
        val=k;
    }
    // 重载运算符，比较边的长度，长度小的放堆顶
    bool operator<(const Edge &another) const{
        return val > another.val;
    }
};

struct Set {
    int *parent;    // parent[i] 表示下表为 i 的元素的父节点
    int len;
    Set(int n) {
        // 初始化：所有节点没有父节点
        len = n;
        parent = new int[len];
        for (int i = 0; i < len; ++i)
            parent[i] = -1;
    }
    int root(int i) {
        if (parent[i] == -1)
            return i;
        else
            return root(parent[i]);
    }
    bool isSame(int i1, int i2) {
        return root(i1) == root(i2);
    }
    void join(int i1, int i2) {
        parent[root(i1)] = root(i2);
    }
};


class Graph 
{
	int** matrix;
	string *vertex;
    int vertexnum;

    // 使用优先队列，队头是最小的边
    priority_queue<Edge> pq;
    // 使用并查集
    Set *set;
public:
    Graph(int n)
    {
        vertexnum=n;
        vertex=new string[n];
        for(int i=0;i<n;i++) vertex[i]="";
        matrix=new int*[n];
        for(int i=0;i<n;i++) matrix[i]=new int[n];
        for(int i=0;i<n;i++)
            for(int j=0;j<n;j++)
                matrix[i][j]=0;
        createU(vertexnum);
    }


    void createU(int n)
    {
        for(int i=0;i<n;i++) cin>>vertex[i];
        int m; cin>>m;
        string str1,str2;
        int len;
        while(m--){
            cin>>str1>>str2;
            cin>>len;
            int index1=-1,index2=-1;
            for(int i=0;i<n;i++){
                if(str1==vertex[i]) {index1=i; break;}
            }
            for(int i=0;i<n;i++){
                if(str2==vertex[i]) {index2=i; break;}
            }
            if(index1!=-1 && index2!=-1){
                matrix[index1][index2]=len;
                matrix[index2][index1]=len;
                // 顺便初始化pq
                pq.push(Edge(index1, index2, len));
            }
        }
        // 初始化并查集
        set = new Set(vertexnum);
    }

    Edge* Kruskal() {
        // kruskal 实质上是 对【边】的贪心
        // 每次加入最短的一条边，找最短的边比较快的方式是，使用优先队列
        Edge *mst = new Edge[vertexnum - 1];
        int cnt = 0;
        while (cnt < vertexnum - 1) {
            Edge temp = pq.top();
            pq.pop();
            // 边的两个端点不在一个集合里，才可加入该边
            if (!set->isSame(temp.index1, temp.index2)) {
                mst[cnt++] = temp;
                set->join(temp.index1, temp.index2);
            }
        }
        return mst;
    }

    void main() {
        Edge *mst = Kruskal();
                int sum = 0;
        for (int i = 0; i < vertexnum - 1; ++i)
            sum += mst[i].val;
        cout << sum << endl;
        cout << "kruskal:" << endl;
        for (int i = 0; i < vertexnum - 1; ++i) {
            cout << vertex[mst[i].index1] << " " << vertex[mst[i].index2] << " " << mst[i].val << endl;
        }
    }
};

int main()
{
    int n;
    cin>>n;
    Graph g(n);
    g.main();

    return 0;
}