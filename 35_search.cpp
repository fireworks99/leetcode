#include <vector>
#include <iostream>
using namespace std;

int searchInsert(vector<int> &nums, int target)
{
    int i = 0, j = nums.size() - 1;
    while (i <= j)
    {
        int m = i + (j - i) / 2;
        if(nums[m] < target) {
            i = m + 1;
        } else if(nums[m] > target) {
            j = m - 1;
        } else {
            return m;
        }
    }
    // cout << i << ' ' << j << '\n';
    return j + 1;
}

int main()
{
    vector<int> nums = {1, 3, 5, 6};
    cout << searchInsert(nums, 5) << '\n';
    cout << searchInsert(nums, 2) << '\n';
    cout << searchInsert(nums, 7) << '\n';
    return 0;
}