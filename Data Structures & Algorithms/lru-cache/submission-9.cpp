class LRUCache {
public:
    LRUCache(int capacity) : cap(capacity) {}

    int get(int key) {
        if (cache.find(key) == cache.end())
            return -1;
        // Move the accessed node to the front
        items.splice(items.begin(), items, cache[key]);
        return cache[key]->second;
    }

    void put(int key, int value) {
        if (cache.find(key) != cache.end()) {
            // Update value and move to front
            cache[key]->second = value;
            items.splice(items.begin(), items, cache[key]);
        } else {
            if (items.size() == cap) {
                int old_key = items.back().first;
                items.pop_back();
                cache.erase(old_key);
            }
            items.emplace_front(key, value);
            cache[key] = items.begin();
        }
    }
private:
    int cap;
    list<pair<int, int>> items;
    unordered_map<int, list<pair<int, int>>::iterator> cache;
};
