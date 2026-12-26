#include <queue>
#include <vector>
#include <iostream>
using namespace std;

int findKthLargest(vector<int> &nums, int k)
{
  priority_queue<int, vector<int>, greater<int>> q;

  for (int i = 0; i < k; ++i)
    q.push(nums[i]);

  for (int i = k; i < nums.size(); ++i)
  {
    if (nums[i] > q.top())
    {
      q.pop();
      q.push(nums[i]);
    }
  }

  return q.top();
}

int main()
{
  vector<int> nums = {3, 2, 1, 5, 6, 4};
  int k = 2;
  cout << findKthLargest(nums, k) << '\n';

  vector<int> nums2 = {3, 2, 3, 1, 2, 4, 5, 5, 6};
  int k2 = 4;
  cout << findKthLargest(nums2, k2) << '\n';

  return 0;
}