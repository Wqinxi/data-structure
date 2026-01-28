#include <iostream>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int *arr=new int[n];
    for(int i=0;i<n;i++) cin>>arr[i];

    int t;
    cin>>t;
    while(t--){
        int key;
        cin>>key;

        int ans = -1;
        int l = 0; int r = n-1 ;

        while (l <= r)
        {
            int mid = (l + r) >> 1;
            if (arr[mid] == key)
            {
                ans = mid;
            }
            if (arr[mid] < key)
            {
                l = mid + 1;
            }
            else {
                r=mid-1;
            }
        }
        if(ans!=-1) cout<<ans+1<<endl;
        else cout<<"error"<<endl;
    }
    return 0;
}
