class Solution {
public:
    vector<vector<int>>res;
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int i = 0;
        bool inserted = false;
        int start = newInterval[0];
        while(i < intervals.size() && intervals[i][1] < start){
            res.push_back(intervals[i]);
            i++;
        }
      
        int start1 = newInterval[0];
        int end1 = newInterval[1];
        while(i < intervals.size() && intervals[i][0] <= end1) {
            start1 = min(start1, intervals[i][0]);
            end1 = max(end1, intervals[i][1]);
            i++;
        }
          res.push_back({start1,end1});
         while(i < intervals.size()) {
            res.push_back(intervals[i]);
            i++;
        }
      
        return res;
    }
};