class NumArray {
public:
  vector<int>nums;
  vector<int>blocks;
  int n;
  int blocksize;
    NumArray(vector<int>& nums) {
        this->nums=nums;
        n=nums.size();
        blocks.resize(n,0);
        blocksize=ceil(sqrt(n));
        for(int i=0;i<n;i++)
        {
            int blockindex=i/blocksize;
            blocks[blockindex]+=nums[i];
        }
        
    }
    
    void update(int index, int val) {
        int blockindex=index/blocksize;
        blocks[blockindex]-=nums[index];
        blocks[blockindex]+=val;
        nums[index]=val;
        
    }
    
    int sumRange(int left, int right) {
        int sum=0;
        int startblock=left/blocksize;
        int endblock=right/blocksize;
        if(startblock==endblock)
         {
            for(int i=left;i<=right;i++)
            {
                sum+=nums[i];
            }
            return sum;

         }
         int endofstartblock=(startblock+1)*blocksize-1;

        for(int i=left;i<=endofstartblock;i++)
        {
            sum+=nums[i];
        } 

        for(int i=startblock+1;i<=endblock-1;i++)
        {
            sum+=blocks[i];
        }
         int startofendblock=endblock*blocksize;
            for(int i=startofendblock;i<=right;i++)
            {
                sum+=nums[i];

            }
            return sum;
        
        
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */