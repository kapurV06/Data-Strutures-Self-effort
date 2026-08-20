class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        sort(points.begin(), points.end());
        int bEnd = points[0][1];
        int count = 1;
        
        for(int i = 1; i < points.size(); i++){
            if(points[i][0] <= bEnd){
                bEnd = min(bEnd, points[i][1]);
               
            }
            else{
                bEnd = points[i][1];
                count++;
            }
        }
        return count;
    }
};
