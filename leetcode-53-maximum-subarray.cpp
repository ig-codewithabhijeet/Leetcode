#include <vector>
using namespace std;

class Solution
{
public:
    int maxSubArray(vector<int> &nums)
    {
        // initialize currentSum & maxSum with first element subarray
        int currentsum = nums[0];
        int maxsum = nums[0];
        for (int i = 1; i < nums.size(); i++)
        {
            // next element
            int v = nums[i];

            // decide - who gives bigger value?
            // current element standalone? or
            // previous subarray + current element
            currentsum = max(currentsum + v, v);

            // update maxSum if applicable
            maxsum = max(currentsum, maxsum);
        }
        return maxsum;
    }
};
