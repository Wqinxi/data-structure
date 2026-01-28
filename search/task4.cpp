#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    int n;
    cin >> n;
    while (n--)
    {
        double key;
        cin >> key;
        double l = 0, r = key, x ;
        int cnt = 0;

        while (true) 
        {
            double mid = (l + r) / 2.0;
            cnt++;
            if(abs(mid*mid-key)<0.00001){
                x=mid;
                break;
            }
            else if (mid * mid > key)
            {
                r = mid; 
            }
            else
            {
                l = mid; 
            }
        }

        cout << cnt << " " << fixed << setprecision(3) << x << endl;
    }

    return 0;
}
