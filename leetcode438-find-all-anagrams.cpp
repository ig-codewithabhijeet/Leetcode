#include <string>
#include <vector>
using namespace std;
class Solution
{
public:
    vector<int> findAnagrams(string s, string p)
    {
        int m = p.size();
        int n = s.size();
        vector<int> diff(26, 0);
        vector<int> res;
        int matches = 0;

        if (n < m)
        {
            return res;
        }

        for (char ch : p)
        {
            diff[ch - 'a']++;
        }

        for (int i = 0; i < m; i++)
        {
            diff[s[i] - 'a']--;
        }

        for (int x : diff)
        {
            if (x == 0)
                matches++;
        }

        if (matches == 26)
            res.push_back(0);

        for (int i = m; i < n; i++)
        {
            char in = s[i];
            char out = s[i - m];

            if (diff[in - 'a'] == 0)
            {
                matches--;
            }
            diff[in - 'a']--;
            if (diff[in - 'a'] == 0)
            {
                matches++;
            }

            if (diff[out - 'a'] == 0)
            {
                matches--;
            }
            diff[out - 'a']++;
            if (diff[out - 'a'] == 0)
            {
                matches++;
            }

            if (matches == 26)
                res.push_back(i - m + 1);
        }

        return res;
    }
};