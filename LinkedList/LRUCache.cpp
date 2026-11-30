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
                Node* prevNode=target->prev;
                Node* nextNode=target->next;
                if(startNode==targetNode)
                {
                    if(targetNode==LRUNode)
                        LRUNode=LRUNode->next;
                    nextNode->prev=nullptr;
                    startNode=nextNode;
                    targetNode->prev=endNode;
                    targetNode->next=nullptr;
                    endNode->next=targetNode;
                    endNode=targetNode;
                }
                else if(targetNode!=endNode)
                {
                    if(targetNode==LRUNode)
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
        if(map[key])
        {
            Node* targetNode=map[key];
            targetNode->val = key;
            
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
