class Solution {
public:
int numTrees(int n) {
std::vector<int> dp(n+1, 0);
dp[0] = 1;
dp[1] = 1;

for(int nodes = 2; nodes <= n; nodes += 1){
for(int r = 1; r <= nodes; ++r){
int leftN = dp[r - 1];
int rightN = dp[nodes - r];
dp[nodes] += leftN * rightN;}}
return dp[n];}
};

//THIS'LL ONLY RUN ON LEETCODE, PROBLEM NUMBER 96