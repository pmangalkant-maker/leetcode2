// class Solution {
// public:
//     bool canJump(vector<int>& nums) {
//         int n = nums.size();
//         vector<bool> dp(n, false);
//         dp[1] = true;
//         for(int i = 0; i< n; i++) {
//             if(dp[i] == true) {
//                   for(int j = 1; j <= nums[i] && i + j < n; j++) {
//                     dp[i + j] = true;
//                 }
//             }


            
//         }

//         return dp[n-1];

    

        
//     }
// };

class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();

        int maxReach = 0;

        for(int i = 0; i < n; i++) {

            if(i > maxReach) {
                return false;
            }

            maxReach = max(maxReach, i + nums[i]);

            if(maxReach >= n - 1) {
                return true;
            }
        }

        return true;
    }
};