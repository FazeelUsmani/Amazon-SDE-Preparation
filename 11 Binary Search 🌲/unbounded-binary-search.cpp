/*
* Unbounded Binary Search Algorithm is used to find the position of a target value within a sorted array that is conceptually infinite or of unknown size.
* Time Complexity: O(log n) where n is the position of the target element in the array.
* Space Complexity: O(1)
*/

#include<iostream>
#include<vector>
using namespace std;

int unboundedBinarySearch(const vector<int>& arr, int target){
  if(arr.empty()){
    return -1; // Target not found
  }

  int low=0, high=1;
  int n=static_cast<int>(arr.size());

  // Exponentially increase the high index until we find a value greater than the target
  while(high<n && arr[high]<target){
    low=high;
    high*=2;
  }

  // Perform binary search between low and min(high, n-1)
  high=min(high, n-1);
  while(low<=high){
    int mid=low+(high-low)/2; // To avoid overflow
    if(arr[mid]==target){
      return mid;
    }
    else if(arr[mid]<target){
      low=mid+1;
    }
    else{
      high=mid-1;
    }
  }

  return -1; // Target not found
}

int main(){
  vector<int> nums={-12, -5, 0, 3, 8, 15, 22};
  int target1=8;
  int result1=unboundedBinarySearch(nums, target1);
  if(result1!=-1){
    cout<<"Element "<<target1<<" found at index: "<<result1<<endl;
  }
  else{
    cout<<"Element "<<target1<<" not found in the array."<<endl;
  }

  int target2=10;
  int result2=unboundedBinarySearch(nums, target2);
  if(result2!=-1){
    cout<<"Element "<<target2<<" found at index: "<<result2<<endl;
  }
  else{
    cout<<"Element "<<target2<<" not found in the array."<<endl;
  }

  return 0;
}
