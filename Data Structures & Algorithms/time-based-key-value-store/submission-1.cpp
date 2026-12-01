class TimeMap {
public:
    unordered_map<string, vector<string>> value_ds;
    unordered_map<string, vector<int>> ts_ds;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        ts_ds[key].push_back(timestamp);
        value_ds[key].push_back(value);
    }
    
    string get(string key, int timestamp) {
        int n = value_ds[key].size();

        int l=0,r=n-1;
        int possible = INT_MAX;
        while(l<=r) {
            int mid = (l+r)/2;
            if (ts_ds[key][mid]==timestamp) {
                return value_ds[key][mid];
            } else if (ts_ds[key][mid]<timestamp) {
                possible = mid;
                l=mid+1;
            } else {
                r=mid-1;
            }
        }
        if (possible==INT_MAX) return "";
        return value_ds[key][possible];
    }
};
