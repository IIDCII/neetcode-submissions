// Haram ball solution but I cba, tryna speed run through this
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        set<char> s;
        //rows
        for (int r = 0; r < 9; ++r){
            for (int c = 0; c <9; ++c){
                char curr = board[r][c];
                if (curr != '.'){
                    if (s.contains(curr)){
                        return false;
                    } 
                    s.insert(curr);
                }
            }
            s = {};
        }

        // cols
        for (int c = 0; c < 9; ++c){
            for (int r = 0; r <9; ++r){
                char curr = board[r][c];
                if (curr != '.'){
                    if (s.contains(curr)){
                        return false;
                    } 
                    s.insert(curr);
                }
            }
            s = {};
        }


        // blocks
        for (int r = 0; r < 9; r += 3){
            for (int c = 0; c < 9; c += 3){
                // 3x3 loop for each block
                for (int rb = 0; rb < 3; ++rb){
                    for (int cb = 0; cb < 3; ++cb){
                        char curr = board[r + rb][c + cb];
                        if (curr != '.'){
                            if (s.contains(curr)){
                                return false;
                            } 
                            s.insert(curr);
                        }
                    }
                }
                s = {};
            }
        }
        return true;
    }
};
