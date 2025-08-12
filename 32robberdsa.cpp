class Solution {

    // the old way of  solving this was incorrect study the new logic religiously
    // old way--->>> int rob(vector<int>& nums) {
        // int size = nums.size();
        // int index = 0;
        // int ans1= houserobber(nums, size, index);
        // index=1;
        // int ans2= houserobber(nums, size, index);

        // return max(ans1,ans2);
public:
    int houserobber(vector<int>& nums, int size, int index) {
        if(index >= size) {
            return 0;
        }

        if(size==1){
            return nums[0];
        }
        if(size==0){
            return 0;
        }

        // Option 1: Rob the current house (skip the next one)
        int option1 = nums[index] + houserobber(nums, size, index + 2);

        // Option 2: Skip the current house
        int option2 = houserobber(nums, size, index + 1);

        return max(option1, option2);
    }

    int rob(vector<int>& nums) {
        int size = nums.size();
        int index = 0;
        return houserobber(nums, size, index);
    }
};
