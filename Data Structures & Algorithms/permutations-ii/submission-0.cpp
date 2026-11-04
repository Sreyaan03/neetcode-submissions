class Solution {
public:
    vector<vector<int>> res;

    void backtrack(vector<int>& beep, vector<int>& nums, vector<int>& vis)
    {
        if(beep.size() == nums.size())
        {
            res.push_back(beep);
            return;
        }

        for(int i = 0; i < nums.size(); i++)
        {
            if(vis[i]) continue;

            if(i > 0 && nums[i] == nums[i-1] && !vis[i-1])
                continue;

            beep.push_back(nums[i]);
            vis[i] = 1;

            backtrack(beep, nums, vis);

            vis[i] = 0;
            beep.pop_back();
        }
    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        vector<int> beep;
        vector<int> vis(nums.size(), 0);

        backtrack(beep, nums, vis);

        return res;
    }
};