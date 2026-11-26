class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int nextBuy=0,nextShell=0;
        int curBuy=0,curShell=0;

        for(int i=prices.size()-1;i>=0;i--)
        {  
            curBuy=max(nextBuy,-prices[i]+nextShell);
            curShell=max(nextShell,prices[i]+nextBuy);
            nextBuy=curBuy;
            nextShell=curShell;

        }
        return curBuy;
    }
};