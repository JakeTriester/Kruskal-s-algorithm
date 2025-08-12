/*
a. Jake Triester
b. 2422151
c. triester@chapman.edu
d. CPSC350 - 01
e. PA 6 - Spanning the Gamut
*/

//This file runs the program by reading the file from command line arguments

#include "WGraph.h"
#include <string>
#include <fstream>

int main(int argc, char** argv){
    string input = argv[1];
    ifstream inputFile(input);
    if (!inputFile.is_open()){
        cout << "Error opening input file\n";
        return -1;
    }
    string line;
    int numNodes;
    int i = 0;
    WGraph* w;
    //create graph with the size it says on the first line
    while(getline(inputFile, line)){
        w = new WGraph(stoi(line));
        break;
    }
    while(getline(inputFile, line)){
        if (line == "END"){
            break;
        }
        else{
            //adding all of the edges referenced in the matrix in the input file
            string value = "";
            int j = 0;
            for (auto c : line){
                if (c == ' '){
                    w->addEdge(i, j, stod(value));
                    j++;
                    value = "";
                    continue;
                }
                else{
                    value += c;
                }
            }
            i++;
        }
    }

    w->computeMST();

    delete w;

    return 0;
}