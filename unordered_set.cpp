    #include <iostream>
    #include <unordered_set>
    #include <vector>
    using namespace std;

    vector<int> removeDuplicates(const vector<int>& myList){
        unordered_set <int> uset; 
        vector<int> vetor; 

        for(int vec : myList){
            uset.insert(vec); 
        }

        for(int vec : uset){
            vetor.push_back(vec); 
        }

        return vetor;
    }

    bool hasUniqueChars(const string& s1){
        unordered_set<char> us; 
        bool variavel = true; 

        for(int i = 0; i < s1.length(); i++){
            us.insert(s1[i]); 
        }

        if(us.size() == s1.size()){
            return true;
        } else {
            return false; 
        } 
    }

    vector<vector<int>> findPairs(const vector<int>& arr1, const vector<int>& arr2, int target) {
        vector<vector<int>> pairs;
        unordered_set<int> mySet; 
        int temp_target = target; 

        for(int i = 0; i < arr1.size(); i++){
            mySet.insert(arr1[i]); 
        }

        for(int i = 0; i < arr2.size(); i++){
            temp_target -= arr2[i];  
            if(mySet.find(temp_target) != mySet.end()){
                pairs.push_back({temp_target , arr2[i]});
            }
            temp_target = target;  
        }

        return pairs; 
    }

    int longestConsecutiveSequence(const vector<int>& nums) {
        unordered_set<int> um(nums.begin(), nums.end()); 
        int longestStreak = 0; 

        for(int num : um){
            if (um.find(num - 1) == um.end()) {
                int currentNum = num; 
                int currentStreak = 1; 

                while(numSet.find(currentNum + 1) != numSet.end())
            }
        }


    //   +=====================================================+
    //   |                 WRITE YOUR CODE HERE                |
    //   | Description:                                        |
    //   | - This function finds the longest consecutive       |
    //   |   sequence of integers in a given array.            |
    //   | - It uses an unordered_set for quick look-up.       |
    //   | - Loop through each unique number in the set.       |
    //   | - For each number, check its sequence length.       |
    //   | - Update 'longestStreak' if a longer sequence is    |
    //   |   found.                                            |
    //   |                                                     |
    //   | Return type: int                                    |
    //   |                                                     |
    //   | Tips:                                               |
    //   | - 'numSet' stores unique numbers from 'nums'.       |
    //   | - 'longestStreak' keeps track of the longest        |
    //   |   sequence found so far.                            |
    //   | - Use 'find' method for quick look-up in set.       |
    //   | - Check output from Test.cpp in "User logs".        |
    //   +=====================================================+
}
     
    int main() {
        unordered_set<int> mySet = {1, 2, 3, 4, 5};
     
        mySet.insert(6);
        mySet.insert(7);
     
        mySet.erase(2);
     
        if (mySet.find(10) != mySet.end()) {
            cout << "Found 10 in mySet" << endl;
        }
     
        cout << "Size of mySet: " << mySet.size() << endl;
     
        if (mySet.empty()) {
            cout << "Set is empty!" << endl;
        } else {
            cout << "Set is not empty!" << endl;
        }
     
        mySet.clear();
        cout << "After clearing, size: " << mySet.size() << endl;
    }