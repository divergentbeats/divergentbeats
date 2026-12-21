class Solution {
public:
    int missingInteger(vector<int>& nums) {
        int sum=nums[0];
        unordered_set<int> st;
        for(int i=0;i<nums.size();i++)
        st.insert(nums[i]);
        for(int i=1;i<nums.size();i++)
        {
            if(nums[i]-1==nums[i-1])
            sum+=nums[i];
            else
            break;
        }
        while(st.count(sum))
            {
                sum++;

            }
            return sum;
    }
};