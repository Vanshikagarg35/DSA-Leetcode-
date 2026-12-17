class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int node = image[sr][sc];
        if (node == color) return image;
        for (int i = 0; i < image.size(); i++) {
            for (int j = 0; j < image[i].size(); j++) {
                if (i == sr && j == sc) {
                    image[i][j] = color;
                    dfs(node, image, color, i + 1, j);
                    dfs(node, image, color, i, j + 1);
                    dfs(node, image, color, i - 1, j);
                    dfs(node, image, color, i, j - 1);
                    return image;
                }
            }
        }
        return image;
    }

    void dfs(int node, vector<vector<int>>& image, int color, int i, int j) {
        if (i < 0 || i >= image.size() || j < 0 || j >= image[0].size()) return;
        if (image[i][j] != node) return;
        image[i][j] = color;
        dfs(node, image, color, i + 1, j);
        dfs(node, image, color, i, j + 1);
        dfs(node, image, color, i - 1, j);
        dfs(node, image, color, i, j - 1);
    }
};