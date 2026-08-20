#include <iostream>
#include <vector>
using namespace std;

// ---- ONLY THIS PART WAS SOLVED ON LEETCODE -------
class Solution {    
public:
vector<int> twoSum(vector<int>& nums, int target) {
for(int i = 0; i < nums.size(); i += 1){
for(int j = i + 1; j < nums.size(); j += 1){
if(nums[i] + nums[j] == target){
return {i, j};}}}
return {}; }
};

//---------------------------------------------------

