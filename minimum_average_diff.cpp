#include <iostream>
#include <vector>

using namespace std;

int abs(int value){
    return value >= 0? value : -value;
}

int minimumAverageDifference(vector<int>& nums) {
    if(nums.empty()){
        return 0;
    }

    long sumValue = 0;
    vector<long> sumArray(nums.size());
    for(int i = 0  ; i < nums.size() ; i++){
        sumValue += nums[i];
        sumArray[i] = sumValue;
    }//end for i

    long minValue = 10000001;
    long minIndex = -1;
    for(int i = 0 ; i < nums.size(); i++){
        long sumLeft = sumArray[i];
        int sumAverageLeft = sumLeft / (i + 1);

        // std::cout << sumArray.size() - i - 1 << "  \n";
        long sumRight = sumArray[sumArray.size() - 1] - sumArray[i];
        int sumAverageRight = 0;
        if(sumArray.size() - i - 1 != 0){
            sumAverageRight = sumRight / (sumArray.size() - i - 1);
        }
        
        int value = abs(sumAverageLeft - sumAverageRight);
        if(minValue > value){
            minValue = value;
            minIndex = i;
        }
    }

    return minIndex;
}

int main(){
    // std::vector<int> nums = {2,5,3,9,5,3};
    std::vector<int> nums = {0};
    auto result = minimumAverageDifference(nums);
    std::cout << "Result = " << result << std::endl;
    return 0;
}