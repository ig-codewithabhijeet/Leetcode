#include <string>
#include <unordered_map>
using namespace std;

class Solution
{
public:
    int lengthOfLongestSubstringTwoDistinct(const string &s)
    {
        // character -> count inside the window
        unordered_map<char, int> freq;
        int left = 0, maxLen = 0;

        for (int right = 0; right < (int)s.size(); ++right)
        {
            // expand: take the new character into the window
            freq[s[right]]++;

            // shrink: more than 2 unique characters, so move left
            // until only 2 remain (a count(i.e frequency) that hits 0 is removed from the map)
            while (freq.size() > 2)
            {
                if (--freq[s[left]] == 0)
                    freq.erase(s[left]);
                left++;
            }

            maxLen = max(maxLen, right - left + 1); // track the max window length
        }
        return maxLen;
    }
};