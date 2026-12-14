class Solution {
public:
    int longestPalindrome(string s) {
        vector<int> alpha(52,0);
        for (char c: s){
            if (isupper(c)){
                alpha[26 + (int)(c-'A')]++;
            }
            else{
                alpha[(int)(c-'a')]++;
            }
        }
        bool odd = false;
        int count =0;

        for (int i=0;i<52;i++){
            if (alpha[i]%2==1){
                if (alpha[i]==1){
                    if (!odd) odd = true;
                    continue;
                }
                count += alpha[i]-1;
                if (!odd) odd = true;
            }
            else{
                count += alpha[i];
            }
        }

        if (odd) count++;
        return count;
    }
};
