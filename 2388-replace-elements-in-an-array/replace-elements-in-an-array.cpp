class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mpp;

        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]=i;
        }

        for(int i=0;i<operations.size();i++){
            int num=operations[i][0];
            int rep=operations[i][1];

            mpp[rep]=mpp[num];
            mpp.erase(num);
            nums[mpp[rep]]=rep;
        }

        return nums;
    }
};