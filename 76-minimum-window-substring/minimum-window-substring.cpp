// class Solution {
// public:
//     string minWindow(string s, string t) {
//         int n = s.size();
//         int m = t.size();
//         int left = 0;
//         int count = 0;
//         int minlen = INT_MAX;


        



//     }
// };

class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        int m = t.size();

        vector<int> need(128, 0);
        for (int i = 0; i < m; i++) {
            need[t[i]]++;                    // har char kitni baar chahiye
        }

        int left = 0;
        int count = m;                       // kitne chars baaki hain
        int start = 0;
        int minLen = INT_MAX;

        for (int right = 0; right < n; right++) {
            // s[right] ko window mein lo
            if (need[s[right]] > 0) count--;
            need[s[right]]--;

            // jab tak window valid hai, chhoti karo
            while (count == 0) {
                if (right - left + 1 < minLen) {
                    minLen = right - left + 1;
                    start = left;
                }

                // s[left] ko window se nikalo
                need[s[left]]++;
                if (need[s[left]] > 0) count++;
                left++;
            }
        }

        if (minLen == INT_MAX) return "";
        return s.substr(start, minLen);
    }
};