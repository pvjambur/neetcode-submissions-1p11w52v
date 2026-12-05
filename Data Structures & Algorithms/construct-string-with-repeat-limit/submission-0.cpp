class Solution {
    public:
        string repeatLimitedString(string s, int repeatLimit) {
            vector<int> counts(26);
            for (char c : s) counts[c - 97]++;
            string answer;
            int last = -1, run = 0;
            while (true) {
                int chosen = -1;
                for (int i = 25; i >= 0; i--)
                    if (counts[i] > 0 && (i != last || run < repeatLimit)) {
                        chosen = i;
                        break;
                    }
                if (chosen < 0) break;
                answer.push_back(char(97 + chosen));
                counts[chosen]--;
                run = chosen == last ? run + 1 : 1;
                last = chosen;
            }
            return answer;
        }
};
