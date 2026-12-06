/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution {
public:
    int findInMountainArray(int t, MountainArray &a) {
        int n = a.length();
        int l=0,r=n-1;
        int peak=r;

        while(l<=r) {
            int m = (l+r)/2;
            if (m==0) {
                break;
            }

            int pick = a.get(m);
            int pick_l = a.get(m-1);

            if (pick_l < pick) {
                peak = m;
                l=m+1;
            } else {
                peak = m-1;
                r=m-1;
            }
        }

        l=0,r=peak;

        while(l<=r) {
            int m = (l+r)/2;
            int pick = a.get(m);
            
            if (pick == t) {
                return m;
            } else if (pick < t) {
                l = m+1;
            } else {
                r = m-1;
            }
        }

        l=peak,r=n-1;

        while(l<=r) {
            int m = (l+r)/2;
            int pick = a.get(m);
            
            if (pick == t) {
                return m;
            } else if (pick < t) {
                r = m-1;
            } else {
                l = m+1;
            }
        }

        return -1;
    }

};