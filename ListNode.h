/*
a. Jake Triester
b. 2422151
c. triester@chapman.edu
d. CPSC350 - 01
e. PA 3 - Do You See What I See
*/

//This file holds ListNode template class needed for the doubly-linked list

#ifndef LISTNODE_H
#define LISTNODE_H
#include <cstdlib>
#include <iostream>
using namespace std;


template <typename T>
class ListNode{
    public:
        ListNode(T data);
        virtual ~ListNode();
        T m_data;
        ListNode<T>* m_next;
        ListNode<T>* m_prev;
};

template <typename T>
ListNode<T>::ListNode(T data){
    m_data = data;
    m_next = NULL;
    m_prev = NULL;
}

template <typename T>
ListNode<T>::~ListNode(){
    m_next = NULL;
    m_prev = NULL;
}


#endif