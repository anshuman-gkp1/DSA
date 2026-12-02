class Solution {
public:
    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }

    void unite(int u, int v) {
        int pu = find(u);
        int pv = find(v);

        if (pu == pv) return;

        if (sz[pu] < sz[pv]) swap(pu, pv);

        parent[pv] = pu;
        sz[pu] += sz[pv];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        parent.resize(n);
        sz.assign(n, 1);
        iota(parent.begin(), parent.end(), 0);

        for (auto &p : pairs) {
            unite(p[0], p[1]);
        }

        unordered_map<int, vector<int>> mp;

        for (int i = 0; i < n; i++) {
            mp[find(i)].push_back(i);
        }

        for (auto &it : mp) {
            vector<int> indices = it.second;
            string chars;

            for (int idx : indices) {
                chars += s[idx];
            }

            sort(indices.begin(), indices.end());
            sort(chars.begin(), chars.end());

            for (int i = 0; i < indices.size(); i++) {
                s[indices[i]] = chars[i];
            }
        }

        return s;
    }
};