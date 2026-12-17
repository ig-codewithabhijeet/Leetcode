#include <vector>
using namespace std;

class Solution
{
public:
    int minSubArrayLen(int target, vector<int> &nums)
    {
        int l = 0, r = 0;
        int current = 0;
        int m = INT_MAX;
        while (r < nums.size())
        {
            current += nums[r];
            while (current >= target)
            {
                m = min(m, r - l + 1);
                current -= nums[l++];
            }
            r++;
        }
        return m == INT_MAX ? 0 : m;
    }
};