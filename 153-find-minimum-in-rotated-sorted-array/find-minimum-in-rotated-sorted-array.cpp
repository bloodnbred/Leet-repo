class Solution {
public:
    int findMin(vector<int>& nums) {
         int low=0;
        int high = nums.size()-1;
        int res = -1;
        int last = nums[high];

        while(low<=high){
            int guess = low+(high-low)/2;
            if(nums[guess]>last){
                low=guess+1;
            }
            else{
                res=guess;
                high=guess-1;

            }
        }
        return nums[res];
        
    }
};