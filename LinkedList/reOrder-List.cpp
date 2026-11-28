#include<bits/stdc++.h>
using namespace std;

                    /*      Saran SK       */

/*
    C++ Program for LC143. Reorder List
    PS : Given the head of a singly linked list, return the middle node of the linked list.
         If there are two middle nodes, return the second middle node.

    TIME COMPLEXITY  : O(N) 
    SPACE COMPLEXTIY : O(1) only constant extra space
*/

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
    ListNode* findMiddleNode(ListNode* root)
    {   
        ListNode* middleNode=root;
        while(root && root->next)
        {
            root = (root->next)->next;
            middleNode = middleNode->next;
        }
        return middleNode;
    }
    void reorderList(ListNode* head) {
        if(head==nullptr)
            return;
        if(head->next==nullptr)
            return;
        ListNode* middleNode = findMiddleNode(head);
        ListNode* reOrderList = nullptr,*startNode1=head,*startNode2=nullptr,*prev=nullptr,*next=middleNode;
        while(next)
        {
            ListNode* currentNode = next;
            next = currentNode->next;
            currentNode->next=prev;
            prev=currentNode;
        }
        startNode2=prev;
        while(prev && head!=middleNode)
        {
            startNode1=head;
            startNode2=prev;
            head=head->next;
            prev=prev->next;
            if(reOrderList==nullptr)
            {
                reOrderList = startNode1;
                startNode1->next=startNode2;
                reOrderList=startNode2;
            }
            else
            {
                reOrderList->next = startNode1;
                startNode1->next = startNode2;
                reOrderList = startNode2;
            }
        }
        if(prev!=nullptr)
        {
            reOrderList->next = prev;
            reOrderList=prev;
        }
        reOrderList->next = nullptr;
        
    }
};
