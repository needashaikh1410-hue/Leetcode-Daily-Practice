class Solution {
private:
    void dfs(int i, int j, int initial_clr, int newclr, vector<vector<int>>& image) {
        int n = image.size();
        int m = image[0].size();
        image[i][j] = newclr; // Recoloring marks it as visited!

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        for (int k = 0; k < 4; k++) {
            int row = i + dr[k];
            int col = j + dc[k];
            if (row >= 0 && row < n && col >= 0 && col < m &&
                image[row][col] == initial_clr) {
                dfs(row, col, initial_clr, newclr, image);
            }
        }
    }

public:
    vector<vector<int>> floodFill(vector<vector<int>>& image,
                                  int sr, int sc, int newColor) {
        int initial_clr = image[sr][sc];
        if (initial_clr == newColor) return image;

        dfs(sr, sc, initial_clr, newColor, image);
        return image;
    }
};