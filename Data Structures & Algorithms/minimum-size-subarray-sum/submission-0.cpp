class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int len=nums.size();
        int start =0;
        //int end=len-1;
        int sum=0;
        int counter=INT_MAX;

        for(int end=0;end<len;end++)
        {
            sum+=nums[end];
            while(sum>=target)
            {
                counter=min(counter,end-start+1);
                sum -=nums[start];
                start++;
            }

        }

        if(counter==INT_MAX) return 0;

        return counter;
    }
};