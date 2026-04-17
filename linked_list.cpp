#include "linked_list.hpp"
#include <iostream>
LinkedList::LinkedList(){
    head = nullptr;
}

void LinkedList::insertAtHead(int data){
    Node* newNode= new Node(data);
    if(head==nullptr)
    {
        head=newNode;
        return;
    }

    newNode->next=this->head;
    this->head=newNode;
        

}
void LinkedList::insertAtTail(int data) {
    Node* newNode = new Node(data);


    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }

    temp->next = newNode;
}
void LinkedList::print(){
    Node* temp=head;
    if(head==nullptr)
    {
        std::cout<<"list is empty"<<std::endl;
        return;
    }
    while(temp!=nullptr)
    {
        std::cout<<temp->data<<" ";
        temp=temp->next;
    }
}

void LinkedList::reverse(){
    Node* curr=head;
    Node* prev=nullptr;
    Node* next=nullptr;

    while(curr!=nullptr){
        next=curr->next;
        curr->next = prev;
        prev = curr; 
        curr = next;    
    }
    this->head=prev;

}