class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long l1=INT_MIN;
        long long l2=INT_MIN;
        for(int i=0;i<nums.size();i++)
        {
            long long x=abs((long long)nums[i]);
            if(x>l1)
            {
                l2=l1;
                l1=x;
            }
            else if(x>l2)
              l2=x;
        }
        return l1*l2*1e5;
        
    }
};