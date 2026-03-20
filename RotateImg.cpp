class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        vector<vector<int>> v;

        int s = matrix.size();
        for (int i = 0; i <s; i++) {
            vector<int>row;
            for(int j = s-1;j>=0;j--){
                row.push_back(matrix[j][i]);
            }
            v.push_back(row);
        }
        matrix=v;
        return;
    }
};