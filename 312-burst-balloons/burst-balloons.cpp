class Solution {
public:
    
    int fun(int i , int j , vector<int>&nums, vector<vector<int>>&dp)
    {
       if(i > j)
       return 0;
    
       if(dp[i][j] != -1)
       return dp[i][j];

       int maxi = INT_MIN;
       
       for(int idx = i ; idx <= j ; idx++)
       {
        int cost = nums[i-1] * nums[idx] * nums[j+1] + fun(i , idx - 1 ,nums,dp) + fun(idx + 1 , j ,nums,dp);

        maxi = max(maxi,cost);
       }
       
       return dp[i][j] = maxi;
    }

    int maxCoins(vector<int>& nums) {
        
        int n = nums.size();

        nums.push_back(1);
        nums.insert(nums.begin(),1);
        
        // vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
        // return fun(1,n,nums,dp);



        // tabulation

        // Top-Down -> i = 1->n
                 // -> j = n->i 
        
        // reverse that in tabulation
        // therefore,

        
        vector<vector<int>>dp(n+2,vector<int>(n+2,0));

        for(int i = n ; i>=1 ; i--)
        for(int j = i ; j<= n ; j++)
        {
            
            int maxi = INT_MIN;
            
            for(int idx = i ; idx <=j ; idx++)
            {
                int cost = nums[i-1] * nums[idx] * nums[j+1] + dp[i][idx-1] + dp[idx+1][j];

                maxi = max(maxi , cost);
            }
            
            dp[i][j] = maxi;
        }
        

        return dp[1][n];
    }
};