#include<iostream>
#include<vector>
#include<climits>
using namespace std;

class Heap{
    private:
        vector<int> heap;

        int parent(int index){
            return (index - 1)/2;
        }

        void swap(int index1, int index2){
            int temp = heap[index1];
            heap[index1] = heap[index2];
            heap[index2] = temp; 
        }

        int leftChild(int index){
            return 2 * index + 1; 
        }

        int rightChild(int index){
            return 2 * index + 2; 
        }

    public:
        void printHeap(){
            cout << "["; 
            for(size_t i = 0; i < heap.size(); i++){
                cout << heap[i];
                if(i < heap.size() - 1){
                    cout << ", ";
                }
            }
            cout << "]" << endl; 
        }

        void insert(int value){
            heap.push_back(value);
            int current = heap.size() - 1; 
            // What size() returns is the actual number of elements stored in the vector. 
            while(current > 0 && heap[current] > heap[parent(current)]){
                swap(current, parent(current));
                /*
                current and parent(current) are index, not values. The cord works because swap() was likely implemented to receive two indexes and swap the elements stored at those positions in the heap vector. 
                */
                current = parent(current); 
            }
        }

        void sinkDown(int index){
            int maxIndex = index;
            while(true){
                int leftIndex = leftChild(index);
                int rightIndex = rightChild(index);

                if(leftIndex < heap.size() && heap[leftIndex] > heap[maxIndex]){
                    maxIndex = leftIndex;
                }

                if(rightIndex < heap.size() && heap[rightIndex] > heap[maxIndex]){
                    maxIndex = rightIndex;
                }

                if(maxIndex != index){
                    swap(index, maxIndex);
                    index = maxIndex; 
                } else {
                    return; 
                }
            }
        }

        int remove(){
            if(heap.empty()){
                return INT_MIN; 
            } 

            int maxValue = heap.front(); 
            if(heap.size() == 1){
                heap.pop_back(); 
            } else {
                heap[0] = heap.back(); 
                heap.pop_back();
                sinkDown(0); // What that's going to do is sink that down to the appropriate place. 
            }

            return maxValue;
        }
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    Heap* myHeap = new Heap();
    myHeap->insert(99);
    myHeap->insert(72);
    myHeap->insert(61);
    myHeap->insert(58); 

    myHeap->printHeap();

    myHeap->insert(100);
    
    myHeap->printHeap();

    myHeap->insert(75);

    myHeap->printHeap();

    return 0;
}

/*

To insert a "node" we do this by first comparing that 100 to its parent node. 

- X 99 72 61 58 

           99
          /  \
        72    61
       /  \  
    58     100

- X 99 72 61 58 100

           99
          /  \
        100   61
       /  \  
    58     72

- X 99 100 61 58 72

           100
          /  \
         99   61
       /   \  
     58     72

- X 100 99 61 58 72

This process of bubbling this value up to the top is going to exist within a while loop. 
- If it ever reaches the top of the heap, this will be one of the things that breaks this out of the while loop and let's us know that we now have a valid heap. 

*/