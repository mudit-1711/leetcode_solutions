class Solution {
public:
    int maxEqualAdjacentPairs(vector<int>& nums) {
        int i,j,n=nums.size();
        map<int,int>mpp;
        for(auto x : nums)mpp[x]++;
        int ans0=0;
        int ans1 =0;
        map<pair<int,int>,int>p;
        for(i=0;i<n-1;i++){
            if(nums[i]==nums[i+1]){
                ans0++;
            }else{
                int x = min(nums[i],nums[i+1]);
                int y = max(nums[i],nums[i+1]);
                p[{x,y}]++;
            }
        }
        for(auto x : p){
            ans1=max(ans1,x.second);
        }
        return ans0+ans1;
    }
};