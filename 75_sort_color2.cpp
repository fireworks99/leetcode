#include <vector>
#include <iostream>
using namespace std;

void sortColors(vector<int>& nums) {
    int left = 0, p = 0, right = nums.size() - 1;
    while(p <= right) {
        if(nums[p] == 0) {
            swap(nums[p], nums[left]);
            left++, p++;//这里必须p++，否则可能出现p < left
        } else if(nums[p] == 1) {
            p++;
        } else if(nums[p] == 2) {
            swap(nums[p], nums[right]);
            right--;//这里不能执行p++，因为换过来的数据还没看
        }
    }
}

int main() {
    {
        vector<int> nums = {2, 0, 2, 1, 1, 0};
        sortColors(nums);
        int sz = nums.size();
        for(int i = 0; i < sz; ++i) {
            cout << nums[i] << ' ';
        }
        cout << '\n';
    }
    {
        vector<int> nums = {2, 0, 1};
        sortColors(nums);
        int sz = nums.size();
        for(int i = 0; i < sz; ++i) {
            cout << nums[i] << ' ';
        }
        cout << '\n';
    }
    return 0;
}