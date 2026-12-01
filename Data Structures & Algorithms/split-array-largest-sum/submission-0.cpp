class Solution {
public:
    bool canShip(int mid, vector<int>& a, int k, int n) {
        int req=0;
        int sum=0;
        for (int i=0;i<n;i++) {
            if(sum + a[i] > mid) {
                req+=1;
                sum=0;
                if(req > k) return false;
            }
            sum+=a[i];
        }
        // cout << mid << " " << req << "\n";
        if(req + 1 > k) return false;
        return true;
    }

    int splitArray(vector<int>& a, int k) {
        int n = a.size();

        int l = INT_MIN;
        int r = 0;
        for(auto i: a) {
            if (i>l) l=i;
            r+=i;
        }

        int min = INT_MAX;
        while(l<=r) {
            int mid = (l+r)/2;
            if (canShip(mid, a, k, n)) {
                if (mid < min) min = mid;
                r = mid-1;
            } else {
                l = mid+1;
            }
        }
        return min;
    }
};