class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {

        vector<pair<int, int>> cars;

        int n = position.size();

        // Store position and speed together
        for (int i = 0; i < n; i++) {
            cars.push_back({position[i], speed[i]});
        }

        // Sort cars by position in descending order
        sort(cars.rbegin(), cars.rend());

        int fleets = 0;
        double prevTime = 0;

        for (int i = 0; i < n; i++) {

            double currTime =
                (double)(target - cars[i].first) / cars[i].second;

            if (currTime > prevTime) {
                fleets++;
                prevTime = currTime;
            }
        }

        return fleets;
    }
};