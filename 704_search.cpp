#include <vector>
#include <iostream>
using namespace std;

int search(vector<int> &nums, int target)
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
    return -1;
}

int main()
{
    {
        vector<int> nums = {-1, 0, 3, 5, 9, 12};
        cout << search(nums, 9) << '\n';
    }
    {
        vector<int> nums = {-1, 0, 3, 5, 9, 12};
        cout << search(nums, 2) << '\n';
    }
    return 0;
}