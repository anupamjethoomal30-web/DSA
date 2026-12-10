class Solution {
public:
    int longestValidParentheses(string s) {
    //   int n = s.size();
    //   int ans = 0;
     
    //   for(int i = 0 ; i < n ; i++)
    //   {
    //     int balance = 0;
        
    //     for(int j = i ; j<n ; j++)
    //     { 
    //         if(s[j] == '(')
    //         balance++;
    //         else
    //         balance--;

    //         if(balance == 0)
    //         ans = max(ans,j-i+1);

    //         if(balance < 0){
    //         i = j;    
    //         break;
    //         }
    //     }

    //   }
      
    //   return ans;



    
    // optimized two pass approach 

    int n = s.size();
    int ans = 0;
    
    // left -> right;
    int open = 0 , close = 0;

    for(int i = 0;i<n ;i++)
    {
        if(s[i] == '(')
        open++;
        else
        close++;

        if(open == close)
        ans = max(ans,2*open);

        if(close > open)
        open = close = 0;
    }
    

    // right -> left
    
    open = close = 0;

    for(int i = n-1 ; i>= 0 ;i--)
    {
        if(s[i] == '(')
        open++;
        else
        close++;

        if(open == close)
        ans = max(ans,2*open);

        if(open > close)
        open = close = 0;
    }
    
    return ans; 
    }
};