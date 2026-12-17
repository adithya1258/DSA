class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long ans;

        sort(nums.begin(),nums.end());

        int n=nums.size();

        long long first;
        long long first1=1LL*nums[0]*nums[1]*100000;
        long long first2=1LL*nums[0]*nums[1]*(-100000);
        first=max(first1,first2);

        long long last;
        long long last1=1LL*nums[n-1]*nums[n-2]*100000;
        long long last2=1LL*nums[n-1]*nums[n-2]*(-100000);
        last=max(last1,last2);

        long long btw;
        long long btw1=1LL*nums[0]*nums[n-1]*100000;
        long long btw2=1LL*nums[0]*nums[n-1]*(-100000);
        btw=max(btw1,btw2);

        ans=max(btw,max(first,last));

        return ans;
    }
};