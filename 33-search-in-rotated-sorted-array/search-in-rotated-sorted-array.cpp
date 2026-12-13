class Solution {
public:
    int search(vector<int>& nums, int target) {
         int low=0;
        int high = nums.size()-1;
        int res = -1;
        int last = nums[high];

        while(low<=high){
            int guess = low+(high-low)/2;
            if(nums[guess]>last){
                if(nums[guess]==target) return guess;
                if(nums[low]<=target && target<nums[guess]){
                        high=guess-1;
                }
                else{
                        low=guess+1;
                }
            }
                else{
                    if(nums[guess]==target) return guess;
                    if(nums[guess]<target && target<=last){
                        low=guess+1;
                    }
                    else{
                        high=guess-1;
                    }
                }
            }
            return res;
        }
};