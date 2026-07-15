class Solution {
public:int r;
        int c;
        int row[4] = {1 , -1 , 0 , 0};
        int col[4] = {0 , 0  ,1 , -1};
        bool valid(int i , int j){
            return i>=0 && i<r && j>=0 && j<c;
        }
    // use o instead of zero(0)
    void solve(vector<vector<char>>& board) {
        if(board.empty()) return;

     r = board.size();
     c = board[0].size();
     
     //apply bfs operation from border where 0 is present 
     queue<pair<int, int>>q;
     // First row
for(int j = 0; j < c; j++){
    if(board[0][j] == 'O'){
        board[0][j] = 'T';
        q.push({0, j});
    }
}

// Last row
for(int j = 0; j < c; j++){
    if(board[r-1][j] == 'O'){
        board[r-1][j] = 'T';
        q.push({r-1, j});
    }
}

// First column
for(int i = 0; i < r; i++){
    if(board[i][0] == 'O'){
        board[i][0] = 'T';
        q.push({i, 0});
    }
}

// Last column
for(int i = 0; i < r; i++){
    if(board[i][c-1] == 'O'){
        board[i][c-1] = 'T';
        q.push({i, c-1});
    }
}
   
   while(!q.empty()){
    int i = q.front().first;
    int j = q.front().second;
    q.pop();

    for(int k=0; k<4; k++){
        if(valid(i+row[k], j+col[k]) && board[i+row[k]] [j+col[k]] == 'O' ){
            board[i+row[k]][j+col[k]] = 'T';
            q.push(make_pair(i+row[k] , j+col[k]));

        }
    }

   }
   //replace all 0 to X 
   //replace all T to 0
   for(int i=0; i<r; i++)
   for(int j=0; j<c; j++){
    if(board[i][j] == 'O')
    board[i][j] = 'X';
    else if(board[i][j] == 'T')
    board[i][j] = 'O';
   }
   


    }
};