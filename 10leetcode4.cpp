// Given an integer array nums, return all the triplets [nums[i], nums[j], nums[k]] such that i != j, i != k, and j != k, and nums[i] + nums[j] + nums[k] == 0.
// Notice that the solution set must not contain duplicate triplets
// 3sum problem
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> result;
        int size = nums.size();
        
        // Sort the input array
        sort(nums.begin(), nums.end());
        
        for (int i = 0; i < size - 2; i++) {
            // Skip duplicates for the first element of the triplet
            if (i > 0 && nums[i] == nums[i - 1]) continue;
            
            int left = i + 1;
            int right = size - 1;
            
            while (left < right) {
                int sum = nums[i] + nums[left] + nums[right];
                
                if (sum == 0) {
                    result.push_back({nums[i], nums[left], nums[right]});
                    
                    // Skip duplicates for the second element of the triplet
                    while (left < right && nums[left] == nums[left + 1]) left++;
                    left++; // move to the next different number
                    
                    // Skip duplicates for the third element of the triplet
                    while (left < right && nums[right] == nums[right - 1]) right--;
                    right--; // move to the previous different number
                } else if (sum < 0) {
                    left++;
                } else {
                    right--;
                }
            }
        }
        
        return result;
    }
};

int main() {
    // Example usage
    vector<int> nums = {-1, 0, 1, 2, -1, -4};
    
    Solution sol;
    vector<vector<int>> result = sol.threeSum(nums);
    
    // Output the result
    cout << "Unique triplets that sum up to zero:" << endl;
    for (const auto& triplet : result) {
        cout << "[";
        for (int num : triplet) {
            cout << num << ", ";
        }
        cout << "]" << endl;
    }
    
    return 0;
}
