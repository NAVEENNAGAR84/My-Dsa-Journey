class Solution {
public:
 
     vector<int>getnsl(vector<int>&nums,int n)
     {
        
        vector<int>result(n);
        stack<int>st;
        for(int i=0;i<n;i++)
        {
            if(st.empty())
             result[i]=-1;
            else
            {
                while(!st.empty()&& nums[st.top()]>=nums[i])
                 st.pop();
               result[i]=st.empty()?-1:st.top();  
            } 
           st.push(i); 

        }
        return result;

     }
     vector<int>getngl(vector<int>&nums,int n)
     {
        
        vector<int>result(n);
        stack<int>st;
        for(int i=0;i<n;i++)
        {
            if(st.empty())
             result[i]=-1;
            else
            {
                while(!st.empty()&& nums[st.top()]<=nums[i])
                  st.pop();

                result[i]=st.empty()?-1:st.top(); 
            } 
            st.push(i);
        }
        return result;

     }
     vector<int>getnsr(vector<int>&nums,int n)
     {
        
        vector<int>result(n);
        stack<int>st;
        for(int i=n-1;i>=0;i--)
        {
            if(st.empty())
             result[i]=n;
            else
            {
                while(!st.empty() && nums[st.top()]>nums[i])
                  st.pop();
                result[i]=st.empty()?n:st.top();

            } 
            st.push(i);
        }
        return result;
     }
     vector<int>getngr(vector<int>&nums,int n)
     {
        
        vector<int>result(n);
        stack<int>st;
        for(int i=n-1;i>=0;i--)
        {
            if(st.empty())
             result[i]=n;
            else
            {
                while(!st.empty() && nums[st.top()]<nums[i])
                 st.pop();

               result[i]=st.empty()?n:st.top();

            } 
            st.push(i);
        }
        return result;
     }
   
    long long sumsubarraymax(vector<int>&nums,int n)
    {
        
        vector<int>ngl=getngl(nums,n);
        vector<int>ngr=getngr(nums,n);
        long long sum=0;

        for(int i=0;i<n;i++)
        {
            long long ls=i-ngl[i];
            long long rs=ngr[i]-i;
            long long totalsubarray=ls*rs;
            long long totalsum=nums[i]*totalsubarray;
            sum+=totalsum;
        }
        return sum;
    }

    long long sumsubarraymin(vector<int>&nums,int n)
    {
        
        vector<int>nsl=getnsl(nums,n);
        vector<int>nsr=getnsr(nums,n);
        long long sum=0;
        for(int i=0;i<n;i++)
        {
            long long ls=i-nsl[i];
            long long rs=nsr[i]-i;
            long long totalsubarray=ls*rs;
            long long totalsum=nums[i]*totalsubarray;
            sum+=totalsum;

        }
        return sum;

    }
     
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        return sumsubarraymax(nums,n)-sumsubarraymin(nums,n);
        
    }
};