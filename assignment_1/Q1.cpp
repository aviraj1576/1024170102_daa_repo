#include<iostream>
using namespace std;

int BinarySearch(int arr[], int start, int end, int target){
    if(start < end){
        int mid = start + (end - start)/2;

        if(arr[mid] == target){
            return mid;
        }
        else if (arr[mid] > target){
            return BinarySearch(arr, start, mid  -1, target);
        }
        else{
            return BinarySearch(arr, mid + 1, end, target);
        }
    }
    else{
        return -1;
    }
}

int main(){
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int size = 10;
    int target = 23;
    int index = BinarySearch(arr, 0,size-1, 23);
    if(index != 1){
        cout<<"found "<<target<<" at "<< index<<endl;
    }
    else{
        cout<<"Not found "<<target<<endl;
    }
    return 0;
}