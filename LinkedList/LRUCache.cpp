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
            if(currentLoad+1 <=capacity)
            {
                endNode->next=targetNode;
                targetNode->prev=endNode;
                targetNode->next=nullptr;
                endNode=targetNode;
                ++currentLoad;
            }
            else
            {
                if(startNode!=endNode)
                {
                    if(startNode==LRUCache)
                    {   
                        Node* temp=startNode;
                        LRUCache=LRUCache->next;
                        startNode=targetNode;
                        targetNode->next=LRUCache;
                        LRUCache->prev=targetNode;
                        delete temp;
                    }
                    else if(endNode==LRUNode)
                    {
                        Node* temp=endNode;
                        (endNode->prev)->next=targetNode;
                        targetNode->prev=(endNode->prev);
                        endNode = targetNode;
                        LRUNode=startNode;
                        delete temp;
                    }
                    else
                    {
                        Node* temp=LRUNode;
                        (LRUNode->prev)->next=LRUNode->next;
                        targetNode->prev=LRUNode->prev;
                        targetNode->next=LRUNode->next;
                        (LRUNode->next)->prev=targetNode;
                        LRUNode=LRUNode->next;
                        delete temp;
                    }
                    
                }
                else
                {
                    LRUCache = targetNode;
                    startNode=targetNode;
                    endNode = targetNode;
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
