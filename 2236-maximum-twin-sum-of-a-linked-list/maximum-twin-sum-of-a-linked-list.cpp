/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    int pairSum(ListNode* head) {
        int maxsum=0;
        ListNode* curr=head;
        vector<int>ans;
        while(curr!=nullptr){
            ans.push_back(curr->val);
            curr=curr->next;
        }
        int l=0,r=ans.size()-1;
        while(l<=r){
            int sum=ans[l]+ans[r];
            maxsum=max(sum,maxsum);
            l++;
            r--;
        }
        return maxsum;
    }
};