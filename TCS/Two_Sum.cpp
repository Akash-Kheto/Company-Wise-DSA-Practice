#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution
{
public:
      vector<int> twoSum(vector<int> &nums, int target)
      {
            unordered_map<int, int> seen; // সংখ্যা -> index

            for (int i = 0; i < nums.size(); i++)
            {
                  int needed = target - nums[i];

                  if (seen.count(needed))
                  {
                        return {seen[needed], i};
                  }

                  seen[nums[i]] = i;
            }

            return {};
      }
};

int main()
{
      vector<int> nums = {2, 7, 11, 15};
      int target = 9;

      Solution solution;
      vector<int> result = solution.twoSum(nums, target);

      if (!result.empty())
      {
            cout << "Indices: " << result[0] << " " << result[1] << '\n';
      }
      else
      {
            cout << "No solution found.\n";
      }

      return 0;
}