class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        bool zeroFirstRow = false, zeroFirstColumn = false;
        
        //Check first row
        for(int i = 0; i < matrix[0].size(); i++){
            if(matrix[0][i]==0){
                zeroFirstRow = true;
            }
        }
        
        //Check first column
        for(int i = 0; i < matrix.size(); i++){
            if(matrix[i][0]==0){
                zeroFirstColumn = true;
            }
        }
        
        //Check the rest and mark the first of each row and column for replacement later
        for(int i = 0; i < matrix.size(); i++){
            for(int j = 0; j < matrix[i].size(); j++){
                if(matrix[i][j] == 0){
                    matrix[0][j] = 0;
                    matrix[i][0] = 0;
                }
            }
        }
        
        //Row replacer
        for(int i = 1; i < matrix.size(); i++){
            if(matrix[i][0]==0){
                for(int j = 0; j < matrix[i].size(); j++){
                    matrix[i][j] = 0;
                }
            }
        }
        
        //Column replacer
        for(int i = 1; i < matrix[0].size(); i++){
            if(matrix[0][i]==0){
                for(int j = 0; j < matrix.size(); j++){
                    matrix[j][i] = 0;
                }
            }
        }
        
        if(zeroFirstRow){
            for(int i = 0; i < matrix[0].size(); i++){
            matrix[0][i] = 0;
            }
        }
        
        if(zeroFirstColumn){
            for(int i = 0; i < matrix.size(); i++){
            matrix[i][0] = 0;
            }
        }
        
        
    }
};