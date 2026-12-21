class Solution {
public:
    long long maxValue(vector<int>& nums) {
        int i,j;
        long long b =0, c=0,m[2]={0,0},ans=0;
        bool s[2]={true,false};
        for(i=0;i<nums.size();i++){
            long long temp = (i%2==0)?nums[i]:-nums[i];
            b+=temp;
            c+=temp;
            int p = (i+1)%2;
            if(s[p]){
                ans=min(ans,c-m[p]);
                m[p]=max(m[p],c);
            }else{
                m[p]=c;
                s[p]=true;
            }
        }
        return b-2*ans;
    }
};