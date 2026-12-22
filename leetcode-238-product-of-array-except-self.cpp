#include <vector>
using namespace std;

class Solution
{
public:
    vector<int> productExceptSelf(vector<int> &nums)
    {
        int n = nums.size();
        vector<int> product(nums.size(), 1);

        // calculate prefix
        for (int i = 1; i < n; i++)
        {
            product[i] = product[i - 1] * nums[i - 1];
        }

        int suffix = 1;
        for (int i = n - 1; i >= 0; i--)
        {
            // prefix * suffix
            product[i] = product[i] * suffix;
            // update suffix for next iteration
            suffix *= nums[i];
        }
        return product;
    }
};
