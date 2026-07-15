class Solution {
public:
    int row[4] = { -1 , 1 , 0 , 0};
    int col[4] = {0, 0 ,-1 , 1};
    int r ;
    int c ;

    bool valid(int i , int j ){
        // checks for the validity of rows and cols 
        return i>=0 && i<r && j>=0 && j<c;
    }
    int orangesRotting(vector<vector<int>>& grid) {
       r = grid.size();
       c = grid[0].size();
       //BFS 
       queue<pair<int , int>>q;
       for(int i=0; i<r; i++)
       for(int j=0; j<c ; j++)
       if(grid[i] [j] == 2)
       q.push(make_pair(i , j));

       int timer = 0;
       while(!q.empty()){
        
        int curPatient = q.size(); // 4 in the queue 

        bool infected = false ;


        while(curPatient--){
            int i = q.front().first;
            int j = q.front().second;
            q.pop();

            //  check for all the left right up down under valid funtion so that deg fault does not occur 
            for(int k=0; k<4; k++){
                if(valid(i+row[k], j+col[k]) && grid[i+row[k]][j+col[k]] == 1){
                    grid[i+ row[k]][j+col[k]] = 2;
                    q.push(make_pair(i+row[k], j+col[k]));
                    infected = true ;
                }
            }
        }
         if(infected) timer++;
       }
       // for the which are left 
       for(int i=0; i<r; i++)
       for(int j=0; j<c; j++)
       if(grid[i][j] == 1)
       return -1 ;

       return timer;
    }
};