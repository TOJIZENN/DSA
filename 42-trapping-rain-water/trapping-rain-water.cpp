class Solution {
public:
    int trap(vector<int>& height) {
        int ans=0;
        vector<int> prefix_max;
        int maxi = INT_MIN;
        int maxit = INT_MIN;
        vector<int> postfix_max;
        for (auto it : height) {
            maxi = max(maxi, it);
            prefix_max.push_back(maxi);
        }

        for (int i = height.size() - 1; i >= 0; i--) {
            maxit = max(maxit, height[i]);
            postfix_max.push_back(maxit);
        }
        reverse(postfix_max.begin(),postfix_max.end());
         for(int j=1;j<height.size()-1;j++)
         {
            int num=postfix_max[j+1];
            int num2=prefix_max[j-1];
            int number=min(num,num2);
            if(number>height[j])
            {
                ans+=number-height[j];
            }
         }
         return ans;
    }
};