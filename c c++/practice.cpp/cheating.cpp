#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

class Node {
public:
    int val;
    vector<Node*> neighbors;

    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
};

class Solution {
public:
    Node* cloneGraph(Node* node) {
         if (!node) {
            return nullptr;
        }

        unordered_map<Node*, Node*> mapping;

        return cloneNode(node, mapping);
    }

    Node* cloneNode(Node* original, unordered_map<Node*, Node*>& mapping) {
        if (!original) {
            return nullptr;
        }

        // If the original node is already cloned, return its clone
        if (mapping.find(original) != mapping.end()) {
            return mapping[original];
        }

        // Create a new clone node
        Node* clone = new Node(original->val);
        mapping[original] = clone;

        // Recursively clone the neighbors and connect them
        for (Node* neighbor : original->neighbors) {
            clone->neighbors.push_back(cloneNode(neighbor, mapping));
        }

        return clone;
    }
};

int main() {
    // Example usage:
    Solution solution;

    Node* node1 = new Node(1);
    Node* node2 = new Node(2);
    Node* node3 = new Node(3);
    Node* node4 = new Node(4);

    node1->neighbors = {node2, node4};
    node2->neighbors = {node1, node3};
    node3->neighbors = {node2, node4};
    node4->neighbors = {node1, node3};

    Node* clonedGraph = solution.cloneGraph(node1);

    // You can now traverse the clonedGraph to verify the result

    return 0;
    }
