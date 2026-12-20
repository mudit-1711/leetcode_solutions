class Solution {
public:
    int countSuffix(vector<int>& nums, vector<int>& t) {
        vector<int>u=t;
        vector<int>v=nums;
        sort(u.begin(),u.end());
        sort(v.begin(),v.end());
        if(v!=u)return 0;
        int i,j,n=nums.size();
        int l =0,r=n-1;
        while(l<n&&nums[l]==t[l])l++;
        while(r>0&&t[r-1]>=t[r])r--;
        int mx= min(l,n-1);
        if(r>mx)return 0;
        return mx-r+1;
    }
};