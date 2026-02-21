/*
* Bounded Binary Search Algorithm is used to find the position of a target value within a sorted array of known size.
* Time Complexity: O(log n) where n is the size of the array.
* Space Complexity: O(1)
*/

#include<iostream>
#include<vector>
using namespace std;

int boundedBinarySearch(const vector<int>& arr, int target){
  int low=0, high=static_cast<int>(arr.size())-1;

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
  int result1=boundedBinarySearch(nums, target1);
  if(result1!=-1){
    cout<<"Element "<<target1<<" found at index: "<<result1<<endl;
  }
  else{
    cout<<"Element "<<target1<<" not found in the array."<<endl;
  }

  int target2=10;
  int result2=boundedBinarySearch(nums, target2);
  if(result2!=-1){
    cout<<"Element "<<target2<<" found at index: "<<result2<<endl;
  }
  else{
    cout<<"Element "<<target2<<" not found in the array."<<endl;
  }

  return 0;
}
