class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        int n = nums.size();

        // hash map design 

        unordered_map<int,int> mp;

        // insert the value of elements and indx pair

        for(int i = 0 ; i< n ; i++){
            mp[nums[i]] = i ;  // stores nums-element --> nums_index
        }

        for(int i = 0 ;i<op.size() ; i++){
            int idx = mp[op[i][0]] ; // stores the index of 'op[i][0]' element in mp 
            // update
            nums[idx] = op[i][1];
            // erase the pair already performed opations
            mp.erase(op[i][0]);
            // insert the new pair that insert in nums ex. 3 at 0 ; insert ( 3-->0)
            mp[op[i][1]] = idx ;

        }
        return nums;
        
    }
};