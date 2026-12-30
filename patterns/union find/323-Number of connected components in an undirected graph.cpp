#include "/Users/ethanharvey/Desktop/Projects/leetcode/include/header.hpp"

int find(int x, vector<int>& parents) {
    if (x == parents[x]) return x;
    int root = find(parents[x], parents);

    parents[x] = root;
    return root;
}

int unionf(int x, int y, vector<int>& parents, vector<int>& ranks) {
    int rx = ranks[find(x, parents)];
    int ry = ranks[find(y, parents)];
    if (rx == ry) return 0;
    if (ranks[rx] > ranks[ry]) {
        parents[ry] = rx;
        ranks[rx] += ranks[ry];
    } else {
        parents[rx] = ry;
        ranks[ry] += ranks[rx];
    }  
    return 1;
}



int solution(int n, vector<vector<int>> edges) {
    int components = n;

    vector<int> parents(n);
    vector<int> ranks(n);
    for (int i = 0; i < n; i++) {
        parents[i] = i;
        ranks[i] = 1;
    }

    for (int i = 0; i < edges.size(); i++) {
        int x = edges[i][0];
        int y = edges[i][1];
        components -= unionf(x, y, parents, ranks);
    }

    return components;

}





int main(int argc, char *argv[]) {

}