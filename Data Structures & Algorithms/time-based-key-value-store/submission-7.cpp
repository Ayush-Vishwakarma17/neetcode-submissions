class TimeMap {
public:
    unordered_map<string, map<int, string>>mp;
    TimeMap() {
    }
    
    void set(string key, string value, int timestamp) {
        mp[key][timestamp] = value;
    }
    
    string get(string key, int timestamp) {
    
        if (!mp.count(key)) {
            return "";
        }
        
        auto &c = mp[key];
        auto it = c.lower_bound(timestamp);
        if (it != c.end() && it->first == timestamp) {
            return it -> second;
        }
        if (it == c.begin()) {
            return "";
        }
        it--;
        return it->second;
    }
};
