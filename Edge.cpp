/*
a. Jake Triester
b. 2422151
c. triester@chapman.edu
d. CPSC350 - 01
e. PA 6 - Spanning the Gamut
*/

//This file defines the Edge class

#include "Edge.h"

Edge::Edge(){
    m_front = 0;
    m_back = 0;
    m_weight = 0;
}

Edge::Edge(double front, double back, double weight){
    m_front = front;
    m_back = back;
    m_weight = weight;
}

Edge::~Edge(){
}