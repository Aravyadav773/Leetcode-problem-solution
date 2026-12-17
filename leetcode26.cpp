#include<iostream>
#include<vector>
using namespace std;
int removeDuplicate(vector<int>&nums){
    
    int i = 0;
    for(int j =0; j<nums.size(); j++){
        if(nums[i] != nums[j]){
            i++;
            nums[i] = nums[j];
        }
    }
    return i+1;
    
}
int main(){
    vector<int> nums;
    nums.push_back(0);
    nums.push_back(0);
    nums.push_back(0);
    nums.push_back(0);
    nums.push_back(1);
    nums.push_back(1);
    nums.push_back(1);
    nums.push_back(2);
    nums.push_back(2);
    nums.push_back(3);
    nums.push_back(4);

    cout << removeDuplicate(nums);
    
    
}