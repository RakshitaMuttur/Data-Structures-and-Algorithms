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
    ListNode* removeZeroSumSublists(ListNode* head) 
    {
        ListNode *temp=head;
        std::vector<int> ele;
        while(temp!=nullptr)
        {
            ele.push_back(temp->val);
            temp=temp->next;
        }
        int n=ele.size();
        for(int i=0;i<n;i++)
        {
            int csum=0;
            for(int j=i;j<n;j++)
            {
                csum+=ele[j];
                if(csum==0)
                {
                    ele.erase(ele.begin()+i, ele.begin()+j+1);
                    n=ele.size(); // resize the vector after deletion
                    i--;
                    break;
                }
                
            }
        }
        if (n == 0) return nullptr;
        ListNode *nz=new ListNode();
        nz->val=ele[0];
        nz->next=nullptr;
        ListNode *tail=nz;
        for(int i=1; i<n;i++)
        {
            ListNode *nn= new ListNode();
            nn->val=ele[i];
            nn->next=nullptr;
            tail->next=nn;
            tail=nn;
        }

        return nz;
    }
};