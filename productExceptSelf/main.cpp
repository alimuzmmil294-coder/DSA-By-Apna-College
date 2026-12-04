#include <iostream>
#include <vector>
using namespace std;
vector<int> productExceptSelf(vector<int> nums)
{
    int n = nums.size();
    vector<int> ans(n, 1);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i != j)
            {
                ans[i] *= nums[j];
            }
        }
    }

    return ans;
}
int main()
{
    cout << "Hello, Muzammil Ali!";
    vector<int> arr = {1, 2, 3, 4};
    vector<int> result = productExceptSelf(arr);
    for (int val : result)
    {
        cout << val << " ";
    }
    cout << endl;

    return 0;
}