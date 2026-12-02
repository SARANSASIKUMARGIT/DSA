class LRUCache {
public:
    struct Node
    {
        int val;
        struct Node* prev;
        struct Node* next;
    };
    int capacity,currentLoad;
    Node* startNode,*endNode,*LRUNode;
    unordered_map<int,Node*> map;
    LRUCache(int capacity) {
        this->capacity = capacity;
        startNode=nullptr;
        endNode=nullptr;
        LRUNode=nullptr;
        currentLoad=0;
    }
    
    int get(int key) {
        if(map[key]==nullptr)
            return -1;
        Node* targetNode=map[key];
        if(startNode!=endNode)
        {
            Node* prevNode=targetNode->prev;
            Node* nextNode=targetNode->next;
            if(startNode==targetNode)
            {
                if(LRUNode==targetNode)
                    LRUNode=LRUNode->next;
                startNode=startNode->next;
                nextNode->prev=nullptr;
                endNode->next=targetNode;
                targetNode->prev=endNode;
                targetNode->next=nullptr;
                endNode=targetNode;
            }
            else if(endNode!=targetNode)
            {
                if(LRUNode==targetNode)
                    LRUNode=LRUNode->next;
                prevNode->next=nextNode;
                nextNode->prev=prevNode;
                endNode->next=targetNode;
                targetNode->prev=endNode;
                targetNode->next=nullptr;
                endNode=targetNode;
            }
        }
        return targetNode->val;
    }
    
    void put(int key, int value) {
        ListNode* targetNode=nullptr;
        if(map[key])
        {
            targetNode=map[key];
            targetNode->val = key;
        }
        if(targetNode==nullptr)
        {
            targetNode= new Node;
            tagetNode->val = value
            targetNode->prev=nullptr;
            targetNode->next=nullptr;
            map[key]=targetNode;
            if(currentLoad+1 <= capacity)
            {
                if(startNode==nullptr)
                {
                    startNode=targetNode;
                    endNode=targetNode;
                    LRUNode=targetNode;
                }
                else if(startNode==endNode)
                {
                    endNode->next=targetNode;
                    targetNode->prev=endNode;
                    endNode=targetNode;
                }
                ++currentLoad;
            }
            else
            {
                if(startNode!=endNode)
                {
                    
                }
            }
            
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
