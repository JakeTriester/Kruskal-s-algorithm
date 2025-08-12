/*
a. Jake Triester
b. 2422151
c. triester@chapman.edu
d. CPSC350 - 01
e. PA 6 - Spanning the Gamut
*/

//This file defines the WGraph class and holds the method to find the mst

#include "WGraph.h"
#include "PQueue.h"
#include "Edge.h"

WGraph::WGraph(){
    m_size = 0;
    m_adj = NULL;
    m_conn = NULL;
}

WGraph::WGraph(unsigned int sz){
    m_size = sz;
    //allocate sz * sz adj matrix
    m_adj = new double*[sz];
    m_conn = new double*[sz];
    for(int i = 0; i < m_size; ++i){
        m_adj[i] = new double[sz];
        m_conn[i] = new double[sz];
    }
    //start with edges
    for(int i = 0; i < m_size; ++i){
        for(int j = 0; j < m_size; ++j){
            m_adj[i][j] = 0.0;
            m_conn[i][j] = 0.0;
        }
    }
}

WGraph::~WGraph(){
    for (int i = 0; i < m_size; ++i) {
        delete[] m_adj[i];
        delete[] m_conn[i];
    }
    delete[] m_adj;
    delete[] m_conn;
}

void WGraph::addEdge(VertexID i, VertexID j, double w){
    if(i < m_size && j < m_size){
        m_adj[i][j] = w;
        m_adj[j][i] = w;
    }
}

void WGraph::removeEdge(VertexID i, VertexID j){
    if(i < m_size && j < m_size){
        m_adj[i][j] = 0;
        m_adj[j][i] = 0;
    }
}

bool WGraph::areAdjacent(VertexID i, VertexID j){
    return (m_adj[i][j] > 0.0);
}

void WGraph::print(){
    for (int i = 0; i < m_size; i++){
        for (int j = 0; j < m_size; j++){
            cout << m_adj[i][j] << " ";
        }
        cout << endl;
    }
}

void WGraph::computeMST(){
    //This is a set that will start by holding sets with each vertex integer
    set<set<int>> s;
    double total = 0;
    //making the mst matrix
    double** m_mst = new double*[m_size];
    for(int i = 0; i < m_size; ++i){
        m_mst[i] = new double[m_size];
        for(int j = 0; j < m_size; ++j){
            m_mst[i][j] = 0.0;
        }
    }
    //This priority queue is to make sure I take out the least costing edge
    PQueue<Edge> p(true);
    //Going through the matrix to see which edges are adjacent and then adding them to the priority queue
    for (int i = 0; i < m_size; i++){
        for (int j = 0; j < m_size; j++){
            if (areAdjacent(i, j)){
                Edge e(i, j, m_adj[i][j]);
                p.add(e);
            }
        }
    }
    //adding those sets to the main set that i talked about before
    for (int i = 0; i < m_size; i++){
        set<int> set1;
        set1.insert(i);
        s.insert(set1);
    }
    while (s.size() > 1 && p.size() > 0){
        Edge e = p.remove();
        set<int> vSet1;
        set<int> vSet2;
        //finding the set in s that has the front and back vertices
        for (set<int> insideSet : s){
            if (insideSet.find(e.m_front) != insideSet.end()){
                vSet1 = insideSet;
            }
        }
        for (set<int> insideSet : s){
            if (insideSet.find(e.m_back) != insideSet.end()){
                vSet2 = insideSet;
            }
        }
        //If they aren't in the same set that means that I have to add the edge to the mst
        if (vSet1 != vSet2){
            m_mst[e.m_front][e.m_back] = e.m_weight;
            m_mst[e.m_back][e.m_front] = e.m_weight;
            total += e.m_weight;
            //remove those sets from the mst and then combine them and re-add one set
            s.erase(vSet1);
            s.erase(vSet2);
            for (auto k : vSet2){
                vSet1.insert(k);
            }
            s.insert(vSet1);
        }
    }
    cout << "Total Cost: " << total << endl;
    //just printing
    for (int i = 0; i < m_size; i++){
        for (int j = 0; j < m_size; j++){
            cout << m_mst[i][j] << " ";
        }
        cout << endl;
    }
    //deleting the array
    for (int i = 0; i < m_size; ++i) {
        delete[] m_mst[i];
    }
    delete[] m_mst;
}

