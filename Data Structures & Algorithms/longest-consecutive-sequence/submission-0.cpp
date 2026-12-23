class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> set;
        for(int x : nums){
            set.insert(x);
        }

        int longest =0;
        for(int num : set){
            if(set.find(num-1) == set.end()){
                int currnum = num ;
                int count =1;
                while (set.find(currnum +1) != set.end()){
                    currnum++;
                    count++;

                }
                longest = max(longest , count);
            }
        }
        return longest;
    }
};
