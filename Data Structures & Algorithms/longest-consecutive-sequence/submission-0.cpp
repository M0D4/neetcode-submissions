class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, int> idx, ans;

        int n = nums.size();

        for (int i = 0; i < n; ++i){
            idx[nums[i]] = i;
        }


        for (int i = 0; i < n; ++i){
            int x = nums[i];
            if (ans[x] != 0)
                continue;
            
            ans[x] = 1;
            
            while (idx.find(x + 1) != idx.end()){
                x++;
                ans[x] = ans[x - 1] + 1;
            }
        }
        int mx = 0;
        for (auto& i: nums){
            mx = max(mx, ans[i]);
        }

        return mx;
    }
};
