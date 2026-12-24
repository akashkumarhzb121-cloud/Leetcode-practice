class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int top_row =0 , bottom_row = matrix.size()-1;
        int col_size = matrix[0].size();
        while(top_row<bottom_row)
        {
            int col = 0;
            while(col<col_size)
            {
                swap(matrix[top_row][col] , matrix[bottom_row][col]);
                col++;
            }
            top_row++;
            bottom_row--;
        }
        for( int  i =0 ;i < matrix.size() ;i++)
        {
            for( int j =i+1 ; j <col_size ; j++ )
            {
                swap(matrix[i][j] , matrix[j][i]);
            }
        }
    }
};