#include <vector>
#include <iostream>
#include <unordered_map>
using namespace std;

vector<int> twoSum(vector<int> &nums, int target)
{
    vector<int> ans;
    unordered_map<int, int> dic;
    int sz = nums.size();
    for(int i = 0; i < sz; ++i) {
        if(dic.find(target - nums[i]) != dic.end()) {
            ans.push_back(dic[ target - nums[i] ]);
            ans.push_back(i);
            return ans;
        }
        dic.emplace(nums[i], i);
    }
    return ans;
}

int main() {
    {
        vector<int> nums = {2, 7, 11, 15};
        int target = 9;
        vector<int> res = twoSum(nums, target);
        for(int i = 0; i < res.size(); ++i) {
            cout << res[i] << ' ';
        }
        cout << '\n';
    }
    {
        vector<int> nums = {3, 2, 4};
        int target = 6;
        vector<int> res = twoSum(nums, target);
        for(int i = 0; i < res.size(); ++i) {
            cout << res[i] << ' ';
        }
        cout << '\n';
    }
    {
        vector<int> nums = {3, 3};
        int target = 6;
        vector<int> res = twoSum(nums, target);
        for(int i = 0; i < res.size(); ++i) {
            cout << res[i] << ' ';
        }
        cout << '\n';
    }
    return 0;
}