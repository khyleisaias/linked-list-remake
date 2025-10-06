#pragma once
#include <climits>
#include <iostream>
using namespace std;

namespace LL {
    struct Node {
        int data;
        Node *next;
    };
    
    typedef Node *createNode;

    inline createNode head = NULL;
    inline createNode tail = NULL;

    inline bool isEmpty() {
        return head == NULL;
    }
    inline int countNodes() {
        createNode currentNode = head;
        int count = 0;
        if (isEmpty()) {
            return 0;
        } else {
            while (currentNode != NULL) {
                currentNode = currentNode->next;
                count++;
            }
        }
        return count;
    }
    inline void printList() {
        createNode currentNode;
        if (isEmpty()) {
            cout << "There is nothing to print!\n";
        } else {
            cout << "Node[" << countNodes() << "]: ";
            currentNode = head;
            while (currentNode != NULL) {
                cout << currentNode->data << " -> ";
                currentNode = currentNode->next;
            }
            if (currentNode == NULL) {
                cout << "null\n";
            }
        }
    }

    inline void insertFirst(int value) {
        createNode insertNode = new Node;
        insertNode->data = value;
        if (isEmpty()) {
            tail = insertNode;
            tail->next = NULL;
        }
        insertNode->next = head;
        head = insertNode;
    }

    inline void insertLast(int value) {
        createNode insertNode = new Node;
        insertNode->data = value;

        if (isEmpty()) {
            head = insertNode;
        }
        tail->next = insertNode;
        tail = insertNode;
        tail->next = NULL;
    }

    inline void insertAtPosition(int value, int pos) {
        createNode insertNode = new Node;
        insertNode->data = value;
        int count = 1;

        createNode currentNode = head;

        if (isEmpty()) {
            head = insertNode;
        } else {
            while (count != pos-1) {
                count++;
                currentNode = currentNode->next;
            }
            insertNode->next = currentNode->next;
            currentNode->next = insertNode;
        }
    }

    inline void deleteFirst() {
        createNode tempNode = head;
        
        if (isEmpty()) {
            cout << "There is nothing to delete!\n";
        } else {
            head = head->next;
            delete tempNode;
        }
    }

    inline void deleteLast() {
        createNode currentNode = head;
        
        if (isEmpty()) {
            cout << "There is nothing to delete!\n";
        } else {
            while (currentNode->next != tail) {
                currentNode = currentNode->next;
            }
            tail = currentNode;
            delete tail->next;
            tail->next = NULL;
        }
    }

    inline void deletePosition(int pos) {
        createNode tempNode;
        int count = 1;

        if (pos == 1) {
            deleteFirst();
        } else {
            createNode currentNode = head;
            while (count != pos-1) {
                count++;
                currentNode = currentNode->next;
            }
            tempNode = currentNode;
            currentNode->next = currentNode->next->next;
            delete tempNode;
        }
    }

}
