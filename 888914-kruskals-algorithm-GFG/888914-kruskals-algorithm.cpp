class DSU {
    vector<int> parent, rank;

public:
    DSU(int n) {
        parent.resize(n);
        rank.resize(n, 0);

        iota(parent.begin(), parent.end(), 0);
    }

    // Path Compression
    int find(int i) {
        if (parent[i] == i) return i;

        return parent[i] = find(parent[i]);
    }

    // Union by Rank
    bool unite(int x, int y) {
        int s1 = find(x);
        int s2 = find(y);

        if (s1 == s2) return false;

        if (rank[s1] < rank[s2]) {
            parent[s1] = s2;
        }
        else if (rank[s1] > rank[s2]) {
            parent[s2] = s1;
        }
        else {
            parent[s2] = s1;
            rank[s1]++;
        }

        return true;
    }
};

class Solution {
public:
    static bool comparator(const vector<int> &a, const vector<int> &b) {
        return a[2] < b[2];
    }

    int kruskalsMST(int V, vector<vector<int>> &edges) {
        sort(edges.begin(), edges.end(), comparator);

        DSU dsu(V);
        int cost = 0, count = 0;

        for (const auto &e : edges) {
            if (dsu.unite(e[0], e[1])) {
                cost += e[2];

                if (++count == V - 1) break;
            }
        }

        return cost;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna