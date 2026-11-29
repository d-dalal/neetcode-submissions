class Solution {
public:
    int search(vector<int>& a, int t) {
        int n=a.size();
        int min=a[n-1];
        int min_i=n-1;

        if(n==1) {
            if (a[0]==t) return 0;
            else return -1;
        }

        if(a[0]<a[n-1]) {
            min = a[0];
            min_i=0;
        } else {
            int l=1,r=n-1;

            while(l<=r) {
                int m = (l+r)/2;

                if(a[m]<min) {
                    min = a[m];
                    min_i=m;
                    r=m-1;
                } else {
                    l=m+1;
                }
            }
        }

        if(t<=a[n-1]) {
            int l=min_i,r=n-1;

            while(l<=r) {
                int m = (l+r)/2;

                if(a[m]==t) {
                    return m;
                } else if (a[m]>t) {
                    r=m-1;
                } else {
                    l=m+1;
                }
            }
        } else {
            int l=0,r=min_i-1;

            while(l<=r) {
                int m = (l+r)/2;

                if(a[m]==t) {
                    return m;
                } else if (a[m]>t) {
                    r=m-1;
                } else {
                    l=m+1;
                }
            }
        }

        return -1;
        
    }
};
