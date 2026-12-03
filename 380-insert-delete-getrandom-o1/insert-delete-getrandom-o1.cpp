class RandomizedSet {
public:
    RandomizedSet():gen_(random_device{}()) {
    }
    
    bool insert(int val) {
        auto [it, inserted] = keysToIndex_.insert({val, vector_.size()});
        
        if (inserted) {
            vector_.push_back(val);
        }

        return inserted;
    }
    
    bool remove(int val) {
        auto it = keysToIndex_.find(val);
        if (it == keysToIndex_.end()) {
            return false;
        }
        
        auto last = vector_.back();
        vector_[it->second] = last;
        keysToIndex_[last] = it->second;
        
        vector_.pop_back();
        keysToIndex_.erase(it);
        return true;
    }
    
    int getRandom() {
        auto ri = uniform_int_distribution<size_t>(0, vector_.size() - 1)(gen_);
        return vector_[ri];
    }
private:
    unordered_map<int, size_t> keysToIndex_;
    vector<int> vector_;
    mt19937 gen_; 
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */