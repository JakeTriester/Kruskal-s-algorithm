/*
a. Jake Triester
b. 2422151
c. triester@chapman.edu
d. CPSC350 - 01
e. PA 6 - Spanning the Gamut
*/

//This file declares the Edge class which is used in a priority queue to find the mst

#ifndef EDGE_H
#define EDGE_H

typedef unsigned int VertexID;
class Edge{
    public:
        Edge();
        Edge(double front, double back, double weight);
        virtual ~Edge();
        bool operator<(const Edge& other) const {
            return m_weight < other.m_weight;
        }
        bool operator>(const Edge& other) const {
            return m_weight > other.m_weight;
        }
friend class WGraph;
    private:
        VertexID m_front;
        VertexID m_back;
        double m_weight;
};

#endif
