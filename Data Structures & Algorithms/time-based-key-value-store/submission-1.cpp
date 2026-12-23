class TimeMap {
public:
    // Refer Nikhil Lohia
    unordered_map<string, vector<pair<int, string>>> mpp;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mpp[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        if(mpp.find(key) == mpp.end()) {
            return "";
        }
        string answer;
        auto &arr = mpp[key];
        int left = 0;
        int right = arr.size()-1;
        while(left <= right) {
            int mid = (left + right) / 2;
            if(arr[mid].first <= timestamp) {
                answer = arr[mid].second;
                left = mid+1;
            }
            else {
                right = mid - 1;
            }
        }
        return answer;
    }
};
