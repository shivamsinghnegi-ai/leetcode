
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        vector<vector<int>> ans;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
           if (land[i][j] == 1) {
             int topRow = i;
            int leftCol = j;
            int bottomRow = i;
            int rightCol = j;
             while (rightCol + 1 < m &&
                land[i][rightCol + 1] == 1) {
                rightCol++;
             }
             while (bottomRow + 1 < n &&
             land[bottomRow + 1][j] == 1) {
             bottomRow++;
            }
            ans.push_back({
             topRow,
            leftCol,
            bottomRow,
             rightCol
             });
      for (int r = topRow; r <= bottomRow; r++) {
for (int c = leftCol; c <= rightCol; c++) {
    land[r][c] = 0;
     }
      }
    }
      }
 }

        return ans;
    }
};
