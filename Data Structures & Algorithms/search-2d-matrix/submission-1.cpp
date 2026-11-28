class Solution {
public:
    bool searchMatrix(vector<vector<int>>& a, int target) {
        int n = a.size();
        int n2 = a[0].size();
        

        if(target < a[0][0] || target > a[n-1][n2-1]) {
            return false;
        }

        int possible;
        if (target < a[n-1][0]) {
            int l=0,r=n-1;
            
            while(l<=r) {
                int m = (l+r)/2;
                if (target == a[m][0]) {
                    return true;
                } else if (target > a[m][0]) {
                    l = m+1;
                    possible = m;
                } else {
                    r = m-1;
                }
            }
        } else {
            possible = n-1;
        }

        int l=0,r=n2-1;
        while(l<=r) {
            int m = (l+r)/2;
            if(target == a[possible][m]) {
                return true;
            } else if (target>a[possible][m]) {
                l=m+1;
            } else {
                r=m-1;
            }
        }
        return false;    
    }
};
