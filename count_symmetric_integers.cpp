#include <iostream>
#include <vector>

using namespace std;

bool isSymInt(int number){
    if(number <= 10){
        return false;
    }

    vector<int> weightNumbers;
    int n = number;
    while(n != 0){
        int weightValue = n - (n / 10) * 10;
        weightNumbers.push_back(weightValue);

        n /= 10;
    }//end while

    if(weightNumbers.size() % 2 != 0){
        return false;
    }

    const int mid = weightNumbers.size() / 2;
    int leftTotal = 0;
    int rightTotal = 0;
    for(int i = 0 ; i < mid; i++){
        leftTotal += weightNumbers[i];
    }
    for(int i = mid; i < weightNumbers.size(); i++){
        rightTotal += weightNumbers[i];
    }//end for 
    return leftTotal == rightTotal;
}

int countSymmetricIntegers(int low, int high) {
    int count = 0;
    for(int i = low; i <= high ;i++){
        if(isSymInt(i)){
            count++;
        }
    }
    return count;
}

int main(){
    auto result = countSymmetricIntegers(1200, 1230);
    std::cout << "result = " << result << std::endl;
    return 0;
}
