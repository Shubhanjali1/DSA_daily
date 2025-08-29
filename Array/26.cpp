#include<iostream>
#include<vector>
using namespace std;
int removeDuplicates(vector<int>& nums) {
    int n=nums.size();
    int k=0;// k is not initialized with 1 as we are considering first eklement as unique element also we need to find the number of inique elements at the last so we add 1 at the end
    if(n==0){
        return 0;
    }
    for(int i=1;i<n;i++){
        if(nums[k]!=nums[i]){
            k++;
            nums[k]=nums[i];
        }
    }
return k+1;
}
int main(){
    
}