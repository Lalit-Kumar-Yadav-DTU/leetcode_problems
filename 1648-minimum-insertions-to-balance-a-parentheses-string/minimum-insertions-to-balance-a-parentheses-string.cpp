class Solution {
public:
    int minInsertions(string s) {
         int ans = 0, cnt = 0, i = 0;

        while (i < s.size()) {
            if (s[i] == '(')
                cnt++;
            else if (cnt) {
                if (i + 1 < s.size()) {
                    if (s[i + 1] == ')')
                        i++;
                    else
                        ans++;
                } else
                    ans++;

                cnt--;
            } else {
                if (i + 1 < s.size()) {
                    if (s[i + 1] == ')')
                        i++, ans++;
                    else
                        ans += 2;
                } else
                    ans += 2;
            }

            i++;
        }

        ans = ans + cnt * 2;
        return ans;
    }
};