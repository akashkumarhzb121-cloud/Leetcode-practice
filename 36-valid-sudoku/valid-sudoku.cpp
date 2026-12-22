class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bool row[9][9]={false};
        bool col[9][9]={false};
        bool box[9][9]={false};

        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                char c=board[i][j];

                if(board[i][j]!='.'){

                    int el=c-'1';
                    int idx=(i/3)*3+(j/3);
                    if(row[i][el] || col[j][el] || box[idx][el])return false;

                    row[i][el]=true;
                    col[j][el]=true;
                    box[idx][el]=true;
                }
            }
        }
    return true; 
    }
};