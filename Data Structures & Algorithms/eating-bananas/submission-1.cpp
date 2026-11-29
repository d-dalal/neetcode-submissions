class Solution {
public:
    int minEatingSpeed(vector<int>& a, int h) {
        int max = 0;
        int n = a.size();
        int possible;

        for(auto i: a) {
            if (i > max) max = i;
        }

        int l=1, r=max;
        possible=max;
        while(l<=r) {
            int m = (l+r)/2;

            int total=0;
            for(int i=0;i<n;i++) {
                total += ceil(1.0*a[i]/m);
                // cout << m << " " << total << "\n";
                if(total>h) {
                    break;
                }
            }
            // cout << m << " " << total << " " << h << "\n";
            if(total>h) {
                l=m+1;
            } else {
                r=m-1;
                if(m<possible) {
                    possible = m;
                    // cout << total << " " << l << " " << r << " " << possible << " ";
                }
            }
        }

        return possible;
    }
};
