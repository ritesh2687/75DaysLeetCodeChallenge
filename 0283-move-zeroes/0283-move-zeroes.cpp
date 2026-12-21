class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int i=0;
        int j=1;
        if(nums.size()<2) return ;
        while(j<nums.size()){
          if(nums[i]==0 && nums[j]!=0){
               
               swap(nums[i],nums[j]);
                // int temp=nums[j];
                // nums[i]=temp;//nums[j]=nums[i]
                // nums[j]=0; //nums[i]=temp;
                i++;
            }
            else if(nums[i]!=0){i++;}
            j++;
        }
    }
};