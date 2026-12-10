class Solution {
   public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> mpp;
        int low = 0;
        int n = s.size();
        int res = 0;

        for (int high = 0; high < n; high++) {
            mpp[s[high]]++;
            while (mpp.size() < high - low + 1) {  // zxyzxyz

                mpp[s[low]]--;

                if (mpp[s[low]] == 0) {
                    mpp.erase(s[low]);
                }
                low++;
            }
            int len = high - low + 1;
            res = max(res, len);
        }

        return res;
    }
};
