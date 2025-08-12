/*
a. Jake Triester
b. 2422151
c. triester@chapman.edu
d. CPSC350 - 01
e. PA 3 - Do You See What I See
*/

//This file holds the doubly-linked list template class

#ifndef DBLLIST_H
#define DBLLIST_H
#include "ListNode.h"

template <typename T>
class DblList{
    public:
        DblList();
        virtual ~DblList();
        void addFront(T data);
        void addBack(T data);
        void add(int pos, T data);
        T removeFront();
        T removeBack();
        T remove(int pos);
        bool isEmpty();
        int getSize();
        T get(int pos);
template <typename S>
friend class PQueue;
    private:
        ListNode<T>* m_front;
        ListNode<T>* m_back;
        int m_size;
};

template <typename T>
DblList<T>::DblList(){
    m_front = NULL;
    m_back = NULL;
    m_size = 0;
}

template <typename T>
DblList<T>::~DblList(){
    ListNode<T>* cur = m_front;
    while (cur != NULL){
        ListNode<T>* next = cur->m_next;
        delete cur;
        cur = next;
    }
    m_front = NULL;
    m_back = NULL;
    m_size = 0;
}

template <typename T>
int DblList<T>::getSize(){
    return m_size;
}

template <typename T>
bool DblList<T>::isEmpty(){
    return (m_size == 0);
}

template <typename T>
void DblList<T>::addFront(T data){
    ListNode<T>* newNode = new ListNode<T>(data);
    if (!isEmpty()){
        m_front->m_prev = newNode;
        newNode->m_next = m_front;
    }
    else {
        m_back = newNode;
    }
    m_front = newNode;
    ++m_size;
}

template <typename T>
void DblList<T>::addBack(T data){
    ListNode<T>* newNode = new ListNode<T>(data);
    if (!isEmpty()){
        m_back->m_next = newNode;
        newNode->m_prev = m_back;
    }
    else {
        m_front = newNode;
    }
    m_back = newNode;
    ++m_size;
}

template <typename T>
void DblList<T>::add(int pos, T data){
    if (isEmpty()){
        addFront(data);
    }
    else if(pos == 0){
        addFront(data);
    }
    else if (pos >= m_size){
        addBack(data);
    }
    else{
        ListNode<T>* current = m_front;
        int cPos = 0;
        while (cPos != pos){
            current = current->m_next;
            ++cPos;
        }
        ListNode<T>* newNode = new ListNode<T>(data);
        current->m_prev->m_next = newNode;
        newNode->m_prev = current->m_prev;
        current->m_prev = newNode;
        newNode->m_next = current;
        ++m_size;
    }
}

template <typename T>
T DblList<T>::removeFront(){
    T data;
    data = m_front->m_data;
    if (m_size == 0){
        cout << "It is empty, cannot remove";
        return data;
    }
    if (m_size == 1){
        delete m_front;
        m_front = NULL;
        m_back = NULL;
    }
    else{
        ListNode<T>* currFront = m_front;
        m_front = m_front->m_next;
        m_front->m_prev = NULL;
        delete currFront;
    }
    --m_size;
    return data;
}

template <typename T>
T DblList<T>::removeBack(){
    T data;
    data = m_back->m_data;
    if (m_size == 0){
        cout << "It is empty, cannot remove";
        return data;
    }
    if (m_size == 1){
        delete m_front;
        m_front = NULL;
        m_back = NULL;
    }
    else{
        ListNode<T>* currBack = m_back;
        m_back = m_back->m_prev;
        m_back->m_next = NULL;
        delete currBack;
    }
    --m_size;
    return data;
}

template <typename T>
T DblList<T>::remove(int pos){
    T data;
    if (isEmpty() || pos < 0 || pos >= m_size) {
        cout << "This won't work";
        return data;
    }
    if (pos == 0){
        data = removeFront();
    }
    else if (pos >= m_size){
        data = removeBack();
    }
    else{
        ListNode<T>* current = m_front;
        int cPos = 0;
        while (cPos != pos){
            current = current->m_next;
            ++cPos;
        }
        data = current->m_data;
        current->m_prev->m_next = current->m_next;
        current->m_next->m_prev = current->m_prev;
        delete current;
        --m_size;
    }
    return data;
}

template <typename T>
T DblList<T>::get(int pos){
    T data;
    if (isEmpty() || pos < 0 || pos >= m_size) {
        cout << "This won't work";
        return data;
    }
    ListNode<T>* current = m_front;
    int cPos = 0;
    while (cPos != pos){
        current = current->m_next;
        ++cPos;
    }
    return current->m_data;
}



#endif