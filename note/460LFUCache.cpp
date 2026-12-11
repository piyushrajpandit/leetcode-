#include <memory>
#include <unordered_map>

struct Node {
    int key;
    int value;
    int cnt = 1;
    Node* next = nullptr;
    Node* prev = nullptr;

    Node(int key, int value) : key(key), value(value) {}
};

struct List {
    int size = 0;
    Node head{0, 0};
    Node tail{0, 0};

    List() {
        head.next = &tail;
        tail.prev = &head;
    }

    void addFront(Node* node) {
        Node* first = head.next;

        node->next = first;
        node->prev = &head;
        head.next = node;
        first->prev = node;
        ++size;
    }

    void removeNode(Node* node) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
        --size;
    }
};

class LFUCache {
private:
    std::unordered_map<int, std::unique_ptr<Node>> keyNode;
    std::unordered_map<int, List> freqListMap;
    int maxSizeCache;
    int minFreq = 0;
    int curSize = 0;

    void updateFreqListMap(Node* node) {
        int oldFreq = node->cnt;
        List& oldList = freqListMap.at(oldFreq);
        oldList.removeNode(node);

        if (oldList.size == 0) {
            freqListMap.erase(oldFreq);
            if (minFreq == oldFreq) {
                ++minFreq;
            }
        }

        ++node->cnt;
        freqListMap[node->cnt].addFront(node);
    }

public:
    LFUCache(int capacity) : maxSizeCache(capacity) {}

    int get(int key) {
        auto it = keyNode.find(key);
        if (it == keyNode.end()) {
            return -1;
        }

        Node* node = it->second.get();
        updateFreqListMap(node);
        return node->value;
    }

    void put(int key, int value) {
        if (maxSizeCache == 0) {
            return;
        }

        auto it = keyNode.find(key);
        if (it != keyNode.end()) {
            Node* node = it->second.get();
            node->value = value;
            updateFreqListMap(node);
            return;
        }

        if (curSize == maxSizeCache) {
            List& list = freqListMap.at(minFreq);
            Node* victim = list.tail.prev;
            int victimKey = victim->key;

            list.removeNode(victim);
            keyNode.erase(victimKey);
            --curSize;

            if (list.size == 0) {
                freqListMap.erase(minFreq);
            }
        }

        auto inserted = keyNode.emplace(key, std::make_unique<Node>(key, value));
        minFreq = 1;
        freqListMap[minFreq].addFront(inserted.first->second.get());
        ++curSize;
    }
};
