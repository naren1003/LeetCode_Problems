// class Solution {
// public:
//     bool canMakeSubsequence(string s, string t) {
//         int n = s.size(), m = t.size();

//         if(n > m) return false;

//         vector<int> pre(n, m);
//         vector<int> suff(n, -1);

//         // Earliest positions matching prefixes of s
//         int j = 0;

//         for(int i = 0; i < n; i++) {
//             while(j < m && t[j] != s[i]) j++;

//             if(j == m) break;

//             pre[i] = j++;
//         }

//         // Latest positions matching suffixes of s
//         j = m - 1;

//         for(int i = n - 1; i >= 0; i--) {
//             while(j >= 0 && t[j] != s[i]) j--;

//             if(j < 0) break;

//             suff[i] = j--;
//         }

//         // Try replacing each character of s
//         for(int i = 0; i < n; i++) {
//             int left = (i == 0) ? -1 : pre[i - 1];
//             int right = (i == n - 1) ? m : suff[i + 1];

//             if(left < right - 1) {
//                 return true;
//             }
//         }

//         return false;
//     }
// };


class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        if( s.size() > t.size() ) return false;

        int j0 = 0;
        int j1 = 0;

        for(auto &ch:t){
            if( s[j1] == ch )
                j1++;

            j1 = max( j1, j0 + 1);

            if( s[j0] == ch )
                j0++;
            if( j1 == s.size() )
                return true;
        }
        return false;
    }
};