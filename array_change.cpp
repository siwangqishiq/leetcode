#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
    if(nums.empty()){
        return {};
    }

    vector<int> result(nums.begin(), nums.end());

    unordered_map <int, int> numsMap;
    for(int i = 0; i < nums.size(); i++){
        numsMap[nums[i]] = i;
    }//end for i
    
    for(auto &p : operations){
        int from = p[0];
        int to = p[1];
        
        if(numsMap.find(from) != numsMap.end()){
            int index = numsMap[from];
            result[index] = to;
            
            numsMap.erase(from);
            numsMap[to] = index;
        }
    }//end for
    
    return result;        
}

int main(){
    // vector<int> nums = {1,2,4,6};
    // vector<vector<int>> oper = {{1,3},{4,7},{6,1}};

    vector<int> nums = {1,2};
    vector<vector<int>> oper = {{1,3},{2,1},{3,2}};

    auto list = arrayChange(nums, oper);
    for(auto &v : list){
        std::cout << v << "  ";
    }
    std::cout << "\n";
    return 0;
}

