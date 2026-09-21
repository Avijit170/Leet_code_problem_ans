#include <bits/stdc++.h>
using namespace std;
struct ListNode {
    int val;
    ListNode* next;

    ListNode() 
    {
        val = 0;
        next = NULL;
    }

    ListNode(int x) 
    {
        val = x;
        next = NULL;
    }

    ListNode(int x, ListNode* next) 
    {
        val = x;
        this->next = next;
    }
};

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        ListNode dum(0);
        ListNode* current = &dum;

        while (list1 != NULL && list2 != NULL) {

            if (list1->val <= list2->val) {
                current->next = list1;
                list1 = list1->next;
            }
            else {
                current->next = list2;
                list2 = list2->next;
            }

            current = current->next;
        }

        if (list1 != NULL) {
            current->next = list1;
        }
        else {
            current->next = list2;
        }

        return dum.next;
    }
};

int main() {
    int n, m;
    cin >> n;
    ListNode* list1 = NULL;
    ListNode* tail1 = NULL;
    for (int i = 0; i < n; i++) 
    {
        int x;
        cin >> x;
        ListNode* newNode = new ListNode(x);
        if (list1 == NULL) 
        {
            list1 = newNode;
            tail1 = newNode;
        }
        else 
        {
            tail1->next = newNode;
            tail1 = newNode;
        }
    }
    cin >> m;
    ListNode* list2 = NULL;
    ListNode* tail2 = NULL;

    for (int i = 0; i < m; i++) 
    {

        int x;
        cin >> x;
        ListNode* newNode = new ListNode(x);
        if (list2 == NULL) 
        {
            list2 = newNode;
            tail2 = newNode;
        }
        else 
        {
            tail2->next = newNode;
            tail2 = newNode;
        }
    }
    Solution obj;
    ListNode* result = obj.mergeTwoLists(list1, list2);
    while (result != NULL) 
    {
        cout << result->val << " ";
        result = result->next;
    }
    cout << endl;
    return 0;
}