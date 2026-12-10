struct Trie {
    struct node {
        bool isEnd;
        vector<node*> v;
        node() {
            isEnd = false;
            v.resize(26, nullptr);
        }
    } *root;
    Trie() {root = new node();}
    void insert(const string &s) {
        node* cur = root;
        for (auto &x : s) {
            if (!cur->v[x - 'a']) cur->v[x - 'a'] = new node();
            cur = cur->v[x - 'a'];
        }
        cur->isEnd = true;
    }
    bool find(const string &t) {
        node* cur = root;
        for (auto &x : t) {
            if (!cur->v[x - 'a']) return false;
            cur = cur->v[x - 'a'];
        }
        return cur->isEnd;
    }
    bool existPrefix(const string &p) {
        node* cur = root;
        for (auto &x : p) {
            if (!cur->v[x - 'a']) return false;
            cur = cur->v[x - 'a'];
        }
        return true;
    }
};
