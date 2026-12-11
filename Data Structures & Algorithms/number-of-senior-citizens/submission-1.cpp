class Solution {
private:
    bool isSC(string& s){
        int age = 10*(int)(s[11]-'0') + (int)(s[12]-'0');
        if (age>60) return true;
        return false;
    }

public:
    int countSeniors(vector<string>& details) {
        int count = 0;
        for (auto& s: details){
            if (isSC(s)) count++;
        }
        return count;
    }
};