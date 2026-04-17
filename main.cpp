#include <iostream>
#include "linked_list.hpp"
int main(){
    int n;
    int num;
    std::cout<<"enter list lenght"<<std::endl;
    std::cin>>n;
    LinkedList list;
    for(int i=0;i<n;i++){
        std::cout<<"enter list member "<<std::endl;
        std::cin>>num;
        list.insertAtTail(num);
        
    }
    std::cout<<"input list "<<std::endl;
    list.print();
    std::cout<<std::endl;
    list.reverse();
    std::cout<<"reversed list"<<std::endl;
    list.print();
}