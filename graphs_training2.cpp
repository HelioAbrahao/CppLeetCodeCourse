#include<iostream>
#include<unordered_map>
#include<unordered_set>
using namespace std;

class Graph{
    private:
        unordered_map<string, unordered_set<string>> adjList;

    public: 
        void printGraph(){
            for(auto pair : adjList){
                string index = pair.first; 
                unordered_set edges = pair.second; 
                cout << index << ": [ ";
                for(auto edge : edges){
                    cout << edge << " ";
                }  
                cout << " ]" << endl; 
            }
        }

        bool addVertex(string vertex){
            if(adjList.count(vertex) != 0){
                return false;
            } else {
                adjList[vertex]; 
                return true;
            }
        }

        bool addEdge(string vertex1, string vertex2){
            if(adjList.count(vertex1) != 0 && adjList.count(vertex2) != 0){
                adjList.at(vertex1).insert(vertex2);
                adjList.at(vertex2).insert(vertex1); 
                return true; 
            }
            return false; 
        }

        bool removeEdge(string vertex1, string vertex2){
            if(adjList.count(vertex1) != 0 && adjList.count(vertex2) != 0){
                adjList.at(vertex1).erase(vertex2);
                adjList.at(vertex2).erase(vertex1); 
                return true;
            } 
            return false; 
        }

        // If there is no edge between vertex1 and vertex2: 
        // If there is no edge between vertex1 and vertex2, erase() simply does nothing. The function will still return true as long as both vertices exist in the graph. Final state continues to be "without that edge". 

        bool removeVertex(string vertex){
            if(adjList.count(vertex) == 0) return false; 
            for(auto otherVertex : adjList.at(vertex)){
                /*
                adjList.at(vertex) looks up the key vertex in the unordered_map.
                The value associated with that key is an unordered_set<string>.
                The for loop iterates through that unordered_set.
                On each iteration, otherVertex receives one element from that set.
                */
                adjList.at(otherVertex).erase(vertex); 
            }
            adjList.erase(vertex);
            return true; 
        }
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr); 


    return 0; 
}

/*
- void printGraph()
- bool addVertex(string vertex)
- bool addEdge(string vertex1, string vertex2)
- bool removeEdge(string vertex1, string vertex2)
- bool removeVertex(string vertex)
*/

bool addVertex(string vertex){
    if(adjList.count(vertex) != 0) return false; 
    adjList[vertex];
    return true; 
}

bool addEdge(string vertex1, string vertex2){
    if(adjList.count(vertex1) != 0 && adjList.count(vertex2) != 0){
        adjList.at(vertex1).insert(vertex2); 
        adjList.at(vertex2).insert(vertex1); 
        return true; 
    }
    return false;
}

bool removeEdge(string vertex1, string vertex2){
    if(adjList.count(vertex1) != 0 && adjList.count(vertex2) != 0){
        adjList.at(vertex1).erase(vertex2);
        adjList.at(vertex2).erase(vertex1); 
        return true;
    }
    return false; 
}

bool removeVertex(string vertex){
    if(adjList.count(vertex) == 0) return false;
    for(auto otherVertex : adjList.at(vertex)){
        adjList.at(otherVertex).erase(vertex);
    }
    adjList.erase(vertex);
    return true; 
}