class Solution {
public:
    string convert(string s, int numRows) {
        if (numRows == 1) return s;

        int i=0,j=0;
        int n = s.size();
        vector<string> words(numRows,"");
        int dir = 1;

        while (i<n){
            words[j] += s[i];
            if (j == 0) dir = 1;
            else if (j == numRows-1) dir = -1;

            j += dir;
            i++;
        }

        string res = "";
        for (auto& s: words){
            res += s;
        }
        return res;
    }
};