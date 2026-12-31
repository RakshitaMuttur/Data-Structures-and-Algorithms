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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) 
    {
        std::stack<int> s1, s2;
        ListNode *temp;
        temp=l1;
        while(temp!=nullptr)
        {
            s1.push(temp->val);
            temp=temp->next;
        }
        temp=l2;
        while(temp!=nullptr)
        {
            s2.push(temp->val);
            temp=temp->next;
        }
        int sum=0;
        int carry=0;
        ListNode *s=new ListNode();
        sum=(s1.top()+s2.top());
        s->val=sum%10;
        carry=sum/10;
        s1.pop();
        s2.pop();
        while(!s1.empty() || !s2.empty() || carry!=0)
        {
            ListNode *nn=new ListNode();

            sum = carry;
            if (!s1.empty()) 
            {
                sum += s1.top();
                s1.pop();
            }
            if (!s2.empty()) {
                sum += s2.top();
                s2.pop();
            }

            nn->val=sum%10;
            carry=sum/10;
            nn->next=s;
            s=nn;
        }
        return s;
    }
};