#include <vector>
#include <iostream>
using namespace std;

void merge(vector<int>& nums, int left, int mid,  int right) {
    vector<int> vec(right - left + 1);
    int i = left, j = mid + 1, k = 0;
    while(i <= mid && j <= right) {
        if(nums[i] <= nums[j]) {
            vec[k++] = nums[i++];
        } else {
            vec[k++] = nums[j++];
        }
    }
    while(i <= mid) vec[k++] = nums[i++];
    while(j <= right) vec[k++] = nums[j++];
    
    int sz = vec.size();
    for(k = 0; k < sz; ++k) {
        nums[left + k] = vec[k];
    }
}

void mergeSort(vector<int>& nums, int left, int right) {
    if(left >= right) return;
    int mid = left + (right - left) / 2;
    mergeSort(nums, left, mid);
    mergeSort(nums, mid + 1, right);
    merge(nums, left, mid, right);
}

vector<int> sortArray(vector<int>& nums) {
    int left = 0, right = nums.size() - 1;
    mergeSort(nums, left, right);
    return nums;
}

int main() {
    {
        vector<int> nums = {5, 2, 3, 1};
        vector<int> ans = sortArray(nums);
        int sz = ans.size();
        for(int i = 0; i < sz; ++i) {
            cout << ans[i] << ' ';
        }
        cout << '\n';
    }
    {
        vector<int> nums = {5, 1, 1, 2, 0, 0};
        vector<int> ans = sortArray(nums);
        int sz = ans.size();
        for(int i = 0; i < sz; ++i) {
            cout << ans[i] << ' ';
        }
        cout << '\n';
    }
    return 0;
}