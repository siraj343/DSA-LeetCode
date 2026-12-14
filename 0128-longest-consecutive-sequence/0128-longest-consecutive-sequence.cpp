class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) return 0;

        unordered_set<int> st;
        st.reserve(nums.size());

        for (int x : nums) {
            st.insert(x);
        }

        int maxCount = 0;

        for (int x : st) {
            if (!st.count(x - 1)) {
                int current = x;
                int count = 1;

                while (st.count(current + 1)) {
                    current++;
                    count++;
                }

                maxCount = max(maxCount, count);
            }
        }

        return maxCount;
    }
};