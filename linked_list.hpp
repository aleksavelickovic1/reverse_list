#ifndef LINKED_LIST_HPP
#define LINKED_LIST_HPP
#include "node.hpp"
class LinkedList{
    public:
        Node* head;
        
        LinkedList();
        void insertAtHead(int data);
        void print();
        void reverse();
        void insertAtTail(int data);
};
#endif