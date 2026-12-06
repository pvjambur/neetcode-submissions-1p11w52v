class Solution {
    public:
        int punishmentNumber(int n) {
            auto split = [&](auto&& self, int value, int target) -> bool {
                if (value == target) return true;
                for (int power = 10; power <= value; power *= 10) {
                    int part = value % power;
                    if (part <= target && self(self, value / power, target - part)) return true;
                }
                return false;
            };
            int answer = 0;
            for (int i = 1; i <= n; i++)
                if (split(split, i * i, i)) answer += i * i;
            return answer;
        }
};
