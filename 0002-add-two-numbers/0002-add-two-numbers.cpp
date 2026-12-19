class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        vector<int> li1, li2;
        for (ListNode* p = l1; p != nullptr; p = p->next) li1.push_back(p->val);
        for (ListNode* p = l2; p != nullptr; p = p->next) li2.push_back(p->val);

        int a = li1.size();
        int b = li2.size();
        int sum=0, t=0,m,n;
        if (a<b){
            m = a;
            n=b;
        } else{
            m = b;
            n=a;
        }
        int l3[n+1];
        for(int i=0;i<=n;i++){
            l3[i]=0;
        }
        for(int i=0; i<n;i++){
            if (i>=m){
                if (n==a){
                    sum=l3[i]+li1[i];
                }else{
                    sum=l3[i]+li2[i];
                }
                if (sum<=9){
                    l3[i]=sum;
                }else{
                    l3[i]=sum%10;
                    l3[i+1]+=1;
                    if (n==a){
                        
                    }
                }
            }
            else{
                sum=li1[i]+li2[i]+l3[i];
                if (sum>9){
                    l3[i+1]+=1;
                    t=sum%10;
                    l3[i]=t;
                }else{
                    l3[i]=sum;
                }

            }
            sum=0;
        }
        ListNode dummy(0);
        ListNode* tail = &dummy;
        for (int i = 0; i < n; i++) {
            tail->next = new ListNode(l3[i]);
            tail = tail->next;
        }
        if (l3[n] > 0) {
            tail->next = new ListNode(l3[n]);
        }
        return dummy.next;
    }
};