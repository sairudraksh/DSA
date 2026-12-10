class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& opr) {
        int n=nums.size();
        int m=opr.size();

        unordered_map<int,int>map;
        for(int i=0;i<n;i++){
            map[nums[i]]=i;
        }
        for(int i=0;i<m;i++){
            int idx=map[opr[i][0]];
            nums[idx]=opr[i][1];
            map[opr[i][1]]=idx;
            map.erase(opr[i][0]);
        }
        return nums;
    }
};