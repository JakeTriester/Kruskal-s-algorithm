/*
a. Jake Triester
b. 2422151
c. triester@chapman.edu
d. CPSC350 - 01
e. PA 6 - Spanning the Gamut
*/

//This file holds the priority queue template class

#ifndef P_QUEUE_H
#define P_QUEUE_H
#include "DblList.h"

template <typename T>
class PQueue{
    public:
        PQueue(bool isMax);
        virtual ~PQueue();
        void add(T data);
        T remove();
        int size();
        bool isEmpty();
    private:
        bool isMaxQ;
        DblList<T>* m_list;
};

template <typename T>
PQueue<T>::PQueue(bool isMax){
    isMaxQ = isMax;
    m_list = new DblList<T>();
}

template <typename T>
PQueue<T>::~PQueue(){
}

template <typename T>
bool PQueue<T>::isEmpty(){
    return m_list->isEmpty();
}

template <typename T>
int PQueue<T>::size(){
    return m_list->getSize();
}

template <typename T>
T PQueue<T>::remove(){
    if(isMaxQ){
    return m_list->removeFront(); //smallest always at front
    } else{
    return m_list->removeBack(); //largest always at back
    }
}

template <typename T>
void PQueue<T>::add(T d){
    if(isEmpty()){ //well, that's easy. Just add.
        m_list->addFront(d);
    }
    else{
        ListNode<T>* newNode = new ListNode<T>(d);
        int currIdx = 0;
        ListNode<T>* currNode = m_list->m_front;
        while(currNode != NULL && currNode->m_data < d){
            ++currIdx;
            currNode = currNode->m_next;
        }
    m_list->add(currIdx,d); 
    }
}
#endif