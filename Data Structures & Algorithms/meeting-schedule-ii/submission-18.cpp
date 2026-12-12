/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        // sort by start times to simulate real life situations
        sort(intervals.begin(), intervals.end(),
             [](const Interval& a, const Interval& b) {
                 return a.start < b.start;
             });
        int sz = intervals.size();
        int minimum_room  = 0;
       struct CompareEndTime {
    bool operator()(const Interval& a, const Interval& b) const {
        return a.end > b.end;
    }
};

priority_queue<
    Interval,
    vector<Interval>,
    CompareEndTime
> PQ;
        for(int i=0;i<sz;i++){
        if(PQ.empty()) PQ.push(intervals[i]);
            else{
                while((int)PQ.size()>0 && PQ.top().end <= intervals[i].start) PQ.pop();
                PQ.push(intervals[i]);
            }
            minimum_room = max(minimum_room, (int)PQ.size());
        }

        return minimum_room;
    }
};
