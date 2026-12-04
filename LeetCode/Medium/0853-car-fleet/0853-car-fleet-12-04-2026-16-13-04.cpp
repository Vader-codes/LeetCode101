class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        
        vector<pair<int,int>>arrival;

        int n  = position.size();
        for(int i=0; i<n; i++){
            arrival.push_back({position[i], speed[i]});
        }

        sort(arrival.rbegin(), arrival.rend());

        int fleet =1;

        double prevTime = (double)(target - arrival[0].first)/arrival[0].second;

        for(int i=1; i<n; i++){
            double currTime =  (double)(target - arrival[i].first)/arrival[i].second;

            if(currTime > prevTime){
                fleet++;
                prevTime = currTime;
            }
        }
        return fleet;
    }
};