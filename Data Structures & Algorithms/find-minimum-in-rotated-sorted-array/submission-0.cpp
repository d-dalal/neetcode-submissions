class Solution {
public:
    int findMin(vector<int> &a) {
        int n = a.size();
        int min=INT_MAX, target=a[n-1];

        if (a[0] < a[n-1] || n==1) return a[0];

        int l=1,r=n-1;

        while(l<=r) {
            int m = (l+r)/2;

            if (a[m]>target) {
                l=m+1;
            } else {
                if(a[m]<min) {
                    min = a[m];
                }
                target = a[m];
                r=m-1;
            }
        }

        return min;
    }
};
