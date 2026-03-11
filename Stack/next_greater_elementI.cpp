/*
The next greater element of some element x in an array is the first greater element that is to the right of x in the same array.

You are given two distinct 0-indexed integer arrays nums1 and nums2, where nums1 is a subset of nums2.

For each 0 <= i < nums1.length, find the index j such that nums1[i] == nums2[j] and determine the next greater element of nums2[j] in nums2. If there is no next greater element, then the answer for this query is -1.

Return an array ans of length nums1.length such that ans[i] is the next greater element as described above.
*/

/*Solution
In this problem we are given two vectors nums1 and nums2, now we need to find the next greater element of the elements in nums1, but from nums2, eg if nums1 has element(1) and nums2=[2,1,3,0] than for element(1) the next greater element is (3) from nums2. I will use stack as we need to store immediate element, So I will firstly traverse in nums2 and find the greater element of each elements in nums2, now whenever i need to find next greater elements of nums1 vector I just simply take from unordered map which I will maintain while traversing and searching for the next greater element of nums2.
*/

class Solution
{
public:
vector<int> nextGreaterElement(vector<int> &nums1,vector<int> &nums2)
{
unordered_map<int,int> m;
stack<int> s;
for(int i=nums2.size()-1;i>=0;i--)
{
while(s.size()>0 && s.top()<=nums2[i]) s.pop();
if(s.empty()) m[nums2[i]]=-1;
else m[nums2[i]]=s.top();
s.push(nums2[i]);
}
vector<int> ans;
for(int i=0;i<nums1.size();i++) ans.push_back(m[nums1[i]]);
return ans;
}
};