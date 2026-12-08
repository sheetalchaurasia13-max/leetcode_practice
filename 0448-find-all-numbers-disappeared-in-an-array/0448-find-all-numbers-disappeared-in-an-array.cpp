class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        unordered_set<int> st(nums.begin() , nums.end());
        

        vector<int>ans;

        for(int i = 1; i<= nums.size() ; i++){
            // mark 
            if(st.find(i)==st.end()) ans.push_back(i);
        }
        return ans;
    }
};


/*class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        for(int x : nums){
            int i = abs(x) - 1;
            if(nums[i] > 0) nums[i] = -nums[i];           
        }
        vector<int>ans;
        for(int i = 0 ; i<nums.size();  i++){
            if(nums[i] > 0) ans.push_back(i+1);
        }
        return ans;
    }
};*/