#include <vector> 
#include <algorithm> 

class Solution {
public:
  int removeElement(std::vector<int>& nums, int val) {
    if(nums.empty()){
      return 0;
    }

    int left = 0;
    int right = nums.size() - 1;
    
    while (left <= right){
      if(nums[left] == val){
        std::swap(nums[left] , nums[right]);
        --right;
      }else{        
        ++left;
      }
    }
    return left;
  }
};