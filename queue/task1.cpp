#include <iostream>
#include <queue>
#include <stack>
#include <cmath>

using namespace std;

int main() 
{
    int t;
    cin >> t;

    while (t--) 
    {
        double n;
        int k;
        cin >> n >> k;

        stack<int> zheng;
        queue<int> xiaoshu;
        int a = n;
        double b = n - a;

        while (a > 0) 
        {
            zheng.push(a % k);
            a = a / k;
        }
        while (b != 0 && xiaoshu.size()<=2) 
        {
            b = b * k;
            xiaoshu.push(floor(b));
            b -= floor(b);
        }

        while (!zheng.empty()) 
        {
            int digit = zheng.top();
            if (digit >= 10) {
                cout << static_cast<char>(digit - 10 + 'A');
            } 
            else 
            {
                cout << digit;
            }
            zheng.pop();
        }
        cout << ".";
        while (xiaoshu.size() < 3) 
        {
            xiaoshu.push(0);
        }
        while (!xiaoshu.empty()) 
        {
            int digit = xiaoshu.front();
            if (digit >= 10) {
                cout << static_cast<char>(digit - 10 + 'A');
            } 
            else 
            {
                cout << digit;
            }
            xiaoshu.pop();
        }
        
        cout << endl;
    }
    return 0;
}