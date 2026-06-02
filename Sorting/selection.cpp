#include <bits/stdc++.h>
using namespace std;
// selection sorting time complexity=O(n*n),spaceO(1),Inplace: no extra array need, not stable
void fun(vector<int> &nums)
{
    int n = nums.size();
    int S_ind;
    for (int i = 0; i < n-1; i++)
    {
        S_ind = i;
        for (int j = i + 1; j < n; j++)
        {
            if (nums[j] < nums[S_ind])
            {
                S_ind = j;
            }
        }
        swap(nums[i], nums[S_ind]);
    }
}
int main()
{
    vector<int> v = {4, 7, 3, 1, 8, 6};
    fun(v);
    for (auto it : v)
    {
        cout << it << " ";
    }
}