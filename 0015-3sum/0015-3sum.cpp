class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> result;
        int n = nums.size();

        sort(nums.begin(), nums.end());

        for (int i = 0; i < n; i++) {
            if (i > 0 && nums[i] == nums[i - 1]) {
                continue;
            }

            int j = i + 1, k = n - 1;

            while (j < k) {
                while (j < k && j > i + 1 && nums[j] == nums[j - 1])
                    j++;

                while (j < k && k < n - 1 && nums[k] == nums[k + 1])
                    k--;

                if (j >= k)
                    break;

                int sum = nums[i] + nums[j] + nums[k];

                if (sum == 0) {
                    vector<int> temp;

                    temp.push_back(nums[i]);
                    temp.push_back(nums[j]);
                    temp.push_back(nums[k]);

                    result.push_back(temp);
                    j++;
                    k--;
                } else if (sum < 0) {
                    j++;
                } else {
                    k--;
                }
            }
        }
        return result;
    }
};