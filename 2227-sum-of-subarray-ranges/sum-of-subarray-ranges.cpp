class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        vector<vector<long long>> maxi(nums.size(),vector<long long>(nums.size(),-1e18));
        vector<vector<long long>> mini(nums.size(),vector<long long>(nums.size(),1e18));

        long long ans=0;

        for(int i=0;i<nums.size();i++){
            for(int j=i;j>=0;j--){
                if(i==j){
                    maxi[j][i]=nums[i];
                    mini[j][i]=nums[i];
                    continue;
                }

                maxi[j][i]=max<long long>(nums[i],maxi[j][i-1]);
                mini[j][i]=min<long long>(nums[i],mini[j][i-1]);

                ans=ans+(maxi[j][i]-mini[j][i]);
            }
        }

        return ans;

    }
};