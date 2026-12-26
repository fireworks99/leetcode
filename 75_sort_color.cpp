#include <vector>
#include <iostream>
using namespace std;

void countingSort(vector<int>& nums) {
    int m = 2;//本体最大元素固定为2
    
    vector<int> counter(m + 1, 0);
    int sz = nums.size();
    for(int i = 0; i < sz; ++i) {
        counter[ nums[i] ]++;
    }

    vector<long long> sum(m + 1, 0);
    sum[0] = counter[0];
    for(int i = 1; i <= m; ++i) {
        sum[i] = sum[i - 1] + counter[i];
    }

    vector<int> ans(sz);
    for(int i = sz - 1; i >= 0; --i) {
        int t = nums[i];
        ans[ sum[t] - 1 ] = t;
        sum[t]--;
    }

    nums = ans;
}

void sortColors(vector<int>& nums) {
    countingSort(nums);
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