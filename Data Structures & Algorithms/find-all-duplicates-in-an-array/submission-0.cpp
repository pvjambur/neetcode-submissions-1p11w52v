class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        vector<int> res;
        bitset<100002> temp,res_temp;
        for (int x: nums){
            if (temp[x]){
                if (!res_temp[x]){
                    res.push_back(x);
                    res_temp[x] = 1;
                }
            }
            else{
                temp[x] = 1;
            }
        }
        return res;
    }
};
