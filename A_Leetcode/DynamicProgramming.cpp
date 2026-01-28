#include<iostream>

int max(int a,int b)
{
    return (a>b)? a:b;
}

int lengthOfLIS(int nums[],int len) // LIS:最长上升子序列
{
    int res = 1;
    int *dp = new int[len];
    for (int i = 0; i < len; i++) // dp[i]表示包含下标为i的数的最长上升子序列的长度
    {
        dp[i] = 1;
        for (int j = 0; j < i; j++) // j指针从0到i划过去，和nums[i]组成序列
        {
            if (nums[i] > nums[j]) // 可以使序列增长
            {
                dp[i] = max(dp[i], dp[j] + 1); // 但有一种情况，nums[i]和之前的已有序列组成的序列更长
                                               // 应取dp[i]，更长的那个
                res = max(res, dp[i]);
            }
        }
    }
    return res;
}

int main()
{
    int num[6]; // 1 2 3 1 2 4
    for(int i=0;i<6;i++)
    {
        std::cin>>num[i];
    }
    int res=lengthOfLIS(num,6);
    std::cout<<res<<std::endl;
    return 0;
}