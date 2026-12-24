class Solution {
public:
int find_duplicate(vector<int>&nums)
{
    map<int ,int>m;
    for(int i=0;i<nums.size();i++)
    {
        m[nums[i]]++;
    }
    int index=0;
    for(auto &it : m)
    {
        nums[index]=it.first;
        index++;
    }


    return m.size();
}

    int removeDuplicates(vector<int>& nums) {
        return find_duplicate(nums);  
    }
};