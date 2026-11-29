class Solution {
public:
    bool search(vector<int>& a, int t) {
        int min = INT_MAX;
        int n = a.size();

        int l=0,r=n-1;

        while(l<=r) {
            int m = (l+r)/2;
            if (a[m]==t) {
                return true;
            }

            if (a[l]==a[m] && a[m]==a[r]) {
                l=l+1;
                r=r-1;
                continue;
            }

            if (a[l] <= a[m] && a[m] <= a[r]) { // all three in same segment
                if (t<a[m]) {
                    r=m-1;
                } else {
                    l=m+1;
                }
            } else if (a[l] <= a[m] && a[m] >= a[r]) { // l & m in left segment, r in right segment
                if (t<a[m] && t >= a[l]) { // t in right segment
                    r=m-1;
                } else if (t<a[m] && t <= a[l]) { // t in left segment
                    l=m+1;
                } else if (t>a[m]) { // t in right segment
                    l=m+1;
                }
            } else if (a[l] >= a[m] && a[m] <= a[r]) { // l in left segment, m & r in right
                if (t>a[m] && t >= a[l]) { // t in right segment
                    r=m-1;
                } else if (t<a[m]) { // t in left segment
                    r=m-1;
                } else if (t>a[m] && t <= a[r]) {
                    l=m+1;
                }
            }
        }
        return false;
    }
};