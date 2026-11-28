class Solution {
public:
    int mySqrt(int x) {
        int l=0, r=x, m;
        int possible;

        while(l<=r) {
            long long m = (l+r)/2;
            long long sq = m*m;
            cout << sq << "\n";
            if (sq == x) {
                return m;
            } else if (sq < x) {
                possible = m;
                l=m+1;
            } else {
                r=m-1;
            }
        }
        return possible;
    }
};