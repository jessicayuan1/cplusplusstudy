#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <cmath>
#include <map>
#include <set>
#include <queue>
#include <stack>
#include <climits>
using namespace std;

// Q7: DFS in grid (count connected components / islands)
int countIslands(vector<vector<int>>& grid) {
    int n = grid.size(), m = grid[0].size();
    vector<vector<int>> visited(n, vector<int>(m, 0));
    
    // Define DFS as a lambda function
    function<void(int, int)> dfs = [&](int x, int y) {
        if (x < 0 || y < 0 || x >= n || y >= m || grid[x][y] == 0 || visited[x][y]) 
            return;
        
        visited[x][y] = 1;
        dfs(x+1, y); 
        dfs(x-1, y); 
        dfs(x, y+1); 
        dfs(x, y-1);
    };
    
    int count = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == 1 && !visited[i][j]) {
                count++;  // Found a new island
                dfs(i, j); // Mark entire island as visited
            }
        }
    }
    return count;
}

// Q8: Implement strstr() (find substring)
int strStr(const string &haystack, const string &needle) {
    // Find needle in haystack
    //Sliding window approach?
    //Get string size = window size 
    // Start at index 0, haystack
    int size = needle.length();
    if (needle.empty()) return 0;
    if (needle.length() > haystack.length()) return -1;
    
    for (int i=0; i<haystack.length()-size; i++){//counts up to size of string
        string substring = haystack.substr(i, size);
        if (substring == needle){
            return i;
        }
    }
    return -1;
}

// Q9: Remove duplicates from SORTED array in-place
int removeDuplicates(vector<int>& nums) {
    // memory effieciency

    if (nums.empty()) return -1;
    int idx=1;//first item unique, go to second item 
    for (int i = 1; i < nums.size(); i++) {
        if (nums[i] != nums[i-1]){//if unique
            nums[idx++] = nums[i];//maintains unique lements at the beginning ofthe array
        }
    }
    return idx;

}

// Q10: Check if a number is power of 2
bool isPowerOfTwo(int n) {
    /* is it an element of 2*2 * 2
    // can't be odd
    // fit the largest power to the n 
    
    0111 (7 in decimal)
    1011(2's complement)
    & = 10010, return false;

    (0100) & (1100) = 1(0000)=0 return true*/
    return n>0 && (n &(n-1))==0;
}

// Q11: Implement Fibonacci with fast doubling (O(log n))
long long fibonacci(int n) {
    // 

}

// Q12: Merge overlapping intervals
vector<vector<int>> mergeIntervals(vector<vector<int>>& intervals) {
    if (intervals.empty()) return {};
  sort(intervals.begin(), intervals.end());
  //start at 2nd item to begin merge 
  vector<vector<int>> result;
  result.push_back(intervals[0]);
  for (int i=0; i <intervals.size(); i++){
    if( intervals[i][0] <=result.back()[1]){
        result.back()[1] = max(result.back()[1], intervals[i][1]);//updated 1,3 to 1,6
    } else {
        result.push_back(intervals[i]);
    }
  }
  return result; //2d array
}

//dijkrasta


//usage of set 

//Reddit questions
// Q1: Sum of two arrays (element-wise sum, same length)
vector<int> sumArrays(const vector<int>& a, const vector<int>& b) {
    // 
    // for (int i=0; i++; i++){}
    //use length of smaller
    if (a.size()!=b.size())return {};
    vector<int> result;
    for (int i=0; i<a.size(); i++){
        result[i]=a[i]+b[i];
    }
    return result;
}


// Q2: Check array values against threshold, return error if violation
bool checkThreshold(const vector<int>& arr, int threshold) {
    // 
    for (int i=0; i<arr.size(); i++){
        if(arr[i]>=threshold){
            return false;
        }
    }
    return true;
}

// Q3: Simple vector (dynamic array) implementation
template<typename T>
class MyVector {
    // need insertion and removal logic,
    // constructor, destructor
    // use array
    T* data;
    // array [];
    size_t capacity;
    size_t length;
    public:
        MyVector(): data(nullptr), 
        capacity(0),
        length(0){}
        ~MyVector(){ delete[] data; }


        void push_back(const T& val){
            if (length==capacity){
                resize (capacity == 0 ? 1 : capacity*2); //never wastes more than 50% allocated space
                data[length++] = val;
            }
        }
        T& operator[](size_t idx){
            if (idx>=length) throw out_of_range("Out of range");
            return data[idx];
        }
};


// Q1: Graph Traversal (DFS)
void dfsGraph(int start, const vector<vector<int>>& adj, vector<bool>& visited) {
    // TODO
}

// Q2: Dijkstra's Algorithm (shortest path from source)
vector<int> dijkstra(int n, vector<vector<pair<int,int>>>& adj, int src) {
    // TODO
}

// Q3: Median from Data Stream
class MedianFinder {
    // TODO
};

// Q4: Bit-stream problem: Count number of 1s in binary representation of each number in an array
vector<int> countBits(const vector<int>& nums) {
    // TODO
}

int main() {
    // Add test cases here
    return 0;
}

int main() {
    // Add test cases here
    return 0;
}
