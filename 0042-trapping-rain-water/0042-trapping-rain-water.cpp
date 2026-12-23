class Solution {
public:
    int trap(vector<int>& nums) {
      int n=nums.size();
      int s=0,e=n-1;
      int lm=0,rm=0,ans=0;
      while(s<e){
        lm=max(nums[s],lm);
        rm=max(nums[e],rm);
        if(lm<rm){
            ans+=lm-nums[s];
            s++;
        }
        else{
            ans+=rm-nums[e];
            e--;
        }
      }
        return ans;
    }  
    
};