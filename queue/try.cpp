#include <iostream>
#include <queue>
#include <cstring>
#include <functional>
#include <iomanip>
using namespace std;

struct custom
{
    int arrive;
    int solve;
    int id;
    bool vip;
};

bool cmp (custom a, custom b) {
    if (a.vip != b.vip)
        return !a.vip && b.vip;
    if (a.arrive != b.arrive) 
        return a.arrive > b.arrive;
    return a.id > b.id;
}
int main () 
{
    int n;
    cin >> n;
    custom c;
    queue<custom> q;    // 按时间顺序到达的顾客队列
    for(int i=0;i<n;i++)
    {
        cin>>c.arrive>>c.solve>>c.vip;
        c.id = i;
        q.push(c);
    }

    int k, vip_win;
    cin >> k >> vip_win;
    int *windows = new int[k];  // 每个窗口下次有空的时间，初始化都为 0
    int *service = new int[k];
    memset(windows, 0, sizeof(int) * k);
    memset(service, 0, sizeof(int) * k);
    priority_queue<custom, vector<custom>, function<bool(custom, custom)> > pq(cmp);    // 已到达但未服务的顾客队列

    int cur_time = 0;
    int total_wait = 0;
    int max_wait = 0;
    while (!q.empty() || !pq.empty()) 
    {
        // 添加新到达的顾客
        while (!q.empty() && q.front().arrive == cur_time) 
        {
            pq.push(q.front());
            q.pop();
        }

        while (!pq.empty()) 
        {
            // if(pq.top().solve>60)
            // {
            //     pq.pop();
            //     continue;
            // }
            bool flag = false;  // 判断空闲窗口是否为 0
            if (pq.top().vip) 
            {
                if (windows[vip_win] <= cur_time)
                {
                    windows[vip_win] = cur_time + pq.top().solve;
                    int wait = cur_time - pq.top().arrive;
                    total_wait += wait;
                    if(wait>max_wait) max_wait = wait;
                    service[vip_win]++;
                    pq.pop();
                    flag = true;
                }
            }
            if (flag) continue; // 已在 vip 窗口服务，跳过
            for (int i = 0; i < k; i++) 
            {
                if (windows[i] <= cur_time)
                {
                    windows[i] = cur_time + pq.top().solve;
                    int wait = cur_time - pq.top().arrive;
                    total_wait += wait;
                    if(wait>max_wait) max_wait = wait;
                    service[i]++;
                    pq.pop();
                    flag = true;
                    break;  // 每次循环只服务一个顾客
                }
            }
            if (!flag) break;
        }
        cur_time++;
    }
    double avg_wait = total_wait * 1.0 / n;
    int final_time=0;
    for(int i=0;i<k;i++)
        if(windows[i]>final_time)  final_time=windows[i];

    cout << fixed << setprecision(1) << avg_wait << " " << max_wait <<" "<<final_time << endl;

    for(int i=0;i<k;i++)
        cout << service[i] << " \n"[i == k - 1];

    return 0;
}