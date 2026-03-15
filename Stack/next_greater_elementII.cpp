/*
Given a circular integer array nums (i.e., the next element of nums[nums.length - 1] is nums[0]), return the next greater number for every element in nums.

The next greater number of a number x is the first greater number to its traversing-order next in the array, which means you could search circularly to find its next greater number. If it doesn't exist, return -1 for this number.
*/

/*Solution
Likewise I had done next greater element, in this the array is conncted in a circular way, I will double the array (eg, [1,2,3,4,5] than I will do [1,2,3,4,5][1,2,3,4,5]), now I will traverse in this array and check for next greater element array for each element in the array and I will store next greater element for corresponding element in a new array.
*/

class Solution
{
public:
vector<int> nextGreaterElements(vector<int> &nums)
{
int n=nums.size();
vector<int> ans(n,-1);
stack<int> s;
for(int i=2*n-1;i>=0;i--)
{
while(s.size()>0 && nums[s.top()]<=nums[i%n])
{
s.pop();
}
ans[i%n]=s.empty()?-1:nums[s.top()];
s.push(i%n);
}
return ans;
}
};