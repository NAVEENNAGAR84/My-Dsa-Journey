class Solution {
public:
    string removeDigit(string num, char digit) {
        string ans = "";
        for (int i = 0; i < num.size(); i++) {
            if (num[i] == digit) {
                string temp = num;

                temp.erase(i, 1);
                if (temp > ans)
                    ans = temp;
            }
        }
        return ans;
    }
};