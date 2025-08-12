1.  a. Jake Triester
    b. 2422151
    c. triester@chapman.edu
    d. CPSC350 - 01
    e. PA 6 - Spanning the Gamut
2.  DblList.h, Edge.cpp, Edge.h, input.txt, ListNode.h, main.cpp, PQueue.h, README.txt, test,
    WGraph.cpp, WGraph.h
3.  For some reason when I use stod(value) to change value into a double it only changes it into an int
4.  I used the code we created in class for DBLlists, Priority Queues, and WGraphs, and I used the
    zybooks for reference for Kruskal's algorithm
5.  To compile - g++ -o test *.cpp
    To run - ./test input.txt

INPUT FILE:
The first line will be an integer, N, that represents the number of nodes in the graph. You can assume
 the nodes are labeled with the values [0, N-1].

The next N lines will represent the rows of the adjacency matrix, with each line consisting of N weights, 
represented as doubles.

The last line in the file will consist of the string “END.”
