class Solution {
public:
    long long subArrayRanges(vector<int>& a) {
        int n = a.size();
        long long res = 0;
        for (int s : {1, -1}) {              
            vector<int> st;
            for (int i = 0; i <= n; i++) {
                while (!st.empty() && (i == n || s * a[st.back()] <= s * a[i])) {
                    int m = st.back(); st.pop_back();
                    int l = st.empty() ? -1 : st.back();
                    res += (long long)s * a[m] * (m - l) * (i - m);
                }
                st.push_back(i);
            }
        }
        return res;
    }
};