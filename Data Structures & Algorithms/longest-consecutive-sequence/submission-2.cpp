class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> set;
        for(int x : nums){
            set.insert(x);
        }

        int longest =0;
        for(int num : set){
            if(!set.count(num-1)){
                int currnum = num ;
                int count =1;
                while (set.count(currnum +1) ){
                    currnum++;
                    count++;

                }
                longest = max(longest , count);
            }
        }
        return longest;
    }
};
