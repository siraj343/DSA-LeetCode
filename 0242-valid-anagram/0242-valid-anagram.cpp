class Solution {
public:
    bool isAnagram(string s, string t) {
        int n = s.size();

        vector<int> freq1(26, 0);
        vector<int> freq2(26, 0);

        if (s.size() != t.size())
            return false;

        for (int i = 0; i < n; i++) {
            freq1[s[i] - 'a']++;
            freq2[t[i] - 'a']++;
        }

        for (int i = 0; i < 26; i++) {
            if (freq1[i] != freq2[i])
                return false;
        }

        return true;
    }
};