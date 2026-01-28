#include <iostream>
#include <algorithm>
using namespace std;

struct Country {
    int id;
    int golds;      //金牌数
    int medals;     //奖牌数
    int popular;    //人口
    double aveGolds() { return 1.0 * golds / popular;}
    double aveMedals() { return 1.0 * medals / popular;}
};

int countryRank (Country *arr, int len, int mode, int id) {
    switch (mode) {
        case 1:
            sort(arr, arr + len,
                 [](auto a, auto b) {return a.golds > b.golds;});
            break;
        case 2:
            sort(arr, arr + len,
                 [](auto a, auto b) {return a.medals > b.medals;});
            break;
        case 3:
            sort(arr, arr + len,
                 [](auto a, auto b) {return a.aveGolds() > b.aveGolds();});
            break;
        case 4:
            sort(arr, arr + len,
                 [](auto a, auto b) {return a.aveMedals() > b.aveMedals();});
            break;
    }
    for (int i = 0; i < len; ++i)
        if (arr[i].id == id)
            return i + 1;
    return -1;
}
int main() {
    int n, m;
    cin >> n >> m;
    Country *arr = new Country[n];
    for (int i = 0; i < n; ++i) {
        arr[i].id = i;
        cin >> arr[i].golds >> arr[i].medals >> arr[i].popular;
    }
    while (m--) {
        int id;
        cin >> id;
        int maxRank = n + 1, maxRankOfMode = -1;
        for (int mode = 1; mode <= 4; ++mode) {
            int curRank = countryRank(arr, n, mode, id);
            if (curRank < maxRank) {
                maxRank = curRank;
                maxRankOfMode = mode;
            }
        }
        cout << maxRank << ":" << maxRankOfMode;
        if (m > 0) cout << " ";
    }
    return 0;
}