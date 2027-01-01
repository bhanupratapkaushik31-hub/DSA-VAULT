#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution
{
public:
    vector<int> twoSum(vector<int> &nums, int target)
    {
        unordered_map<int, int> seen;

        for (int i = 0; i < static_cast<int>(nums.size()); ++i)
        {
            int complement = target - nums[i];
            auto it = seen.find(complement);
            if (it != seen.end())
            {
                return {it->second, i};
            }
            seen[nums[i]] = i;
        }

        return {};
    }
};

int main()
{
    Solution sol;
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;

    vector<int> ans = sol.twoSum(nums, target);
    if (ans.size() == 2)
    {
        cout << "[" << ans[0] << ", " << ans[1] << "]\n";
    }
    else
    {
        cout << "No solution found\n";
    }

    return 0;
}
