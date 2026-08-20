#include <iostream>
#include <vector>
using namespace std;

// ---- ONLY THIS PART WAS SOLVED ON LEETCODE -------
class Solution {
public:
double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
int m = nums1.size();
int n = nums2.size();
int i = 0;
int j = 0;
vector<int> comb;

while(i < m && j < n){
if(nums1[i] < nums2[j]){
comb.push_back(nums1[i]);
i += 1;}  

else if(nums1[i] >= nums2[j]){
comb.push_back(nums2[j]);
j += 1;}
}

while(i < m){
comb.push_back(nums1[i]);
i++;}

while(j < n){
comb.push_back(nums2[j]);
j++;}

int total = comb.size();
if(total % 2 == 1){return comb[total / 2];}
else{
int middle = total / 2;
return (comb[middle - 1] + comb[middle]) / 2.0;}
}
};

// ---------------------------------------------------