class Solution {
public:
    bool canBeEqual(vector<int>& target, vector<int>& arr) {
        unordered_map<int,int> mp;
        for (int x: target){
            mp[x]++;
        }
        for (int x: arr){
            mp[x]--;
        }
        for (auto &p: mp){
            if (p.second!=0) return false;
        }
        return true;
    }
};
