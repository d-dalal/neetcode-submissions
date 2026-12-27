class Solution {
public:
    int findDuplicate(vector<int>& a) {
        int n = a.size();

        for(int i=0;i<n;i++) {
            int num = a[i]%n;

            if (a[num-1] + n > 2*n) {
                return num;
            }
            a[num-1]+=n;
        }
        // for(int i=0;i<n;i++) {
        //     cout << a[i] << " ";
        // }
        return -1;
    }
};
