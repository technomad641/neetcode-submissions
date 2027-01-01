class Solution {
public:
    Node* recur(vector<vector<int>>& grid, int topx, int topy, int bottomx, int bottomy) {
        int one = 0, zero = 0;
        for (int i = topx; i <= bottomx; i++)
            for (int j = topy; j <= bottomy; j++)
                grid[i][j] == 1 ? ++one : ++zero;

        if (zero == 0) return new Node(true, true);    // all 1s: leaf
        if (one == 0)  return new Node(false, true);   // all 0s: leaf

        int midx = (topx + bottomx) / 2;
        int midy = (topy + bottomy) / 2;
        Node* root = new Node(true, false);            // mixed: val can be anything
        root->topLeft     = recur(grid, topx,     topy,     midx,    midy);
        root->topRight    = recur(grid, topx,     midy + 1, midx,    bottomy);
        root->bottomLeft  = recur(grid, midx + 1, topy,     bottomx, midy);
        root->bottomRight = recur(grid, midx + 1, midy + 1, bottomx, bottomy);
        return root;
    }

    Node* construct(vector<vector<int>>& grid) {
        int sz = grid.size();
        return recur(grid, 0, 0, sz - 1, sz - 1);
    }
};