#include <vector>
#include <iostream>
using namespace std;

/* 获取左子节点的索引 */
int left(int i)
{
  return 2 * i + 1;
}

/* 获取右子节点的索引 */
int right(int i)
{
  return 2 * i + 2;
}

/* 获取父节点的索引 */
int parent(int i)
{
  return (i - 1) / 2; // 向下整除
}

// 自顶至底 构建 小顶堆
void shiftDown(vector<int> &nums, int i)
{
  int sz = nums.size();
  while (true)
  {
    int l = left(i), r = right(i), ma = i;
    if (l < sz && nums[l] < nums[ma])
      ma = l;
    if (r < sz && nums[r] < nums[ma])
      ma = r;
    if (ma == i)
      break;
    swap(nums[i], nums[ma]);
    i = ma;
  }
}

int findKthLargest(vector<int> &nums, int k)
{
  vector<int> tem;
  for (int i = 0; i < k; ++i)
    tem.push_back(nums[i]);

  // 构建一个大小为 k 的小顶堆
  for (int i = parent(tem.size() - 1); i >= 0; --i)
    shiftDown(tem, i);

  for (int i = k; i < nums.size(); ++i)
  {
    if (nums[i] > tem[0])
    {
      tem[0] = nums[i];  // 代替堆顶
      shiftDown(tem, 0); // 堆化
    }
  }

  return tem[0];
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