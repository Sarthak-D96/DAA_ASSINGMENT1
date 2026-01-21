//
// Created by Sarthak Duvedi on 16/01/26.
//


int BS(int arr[], int target, int low, int high){

if(low == high){
    return arr[low];
}

int mid = low + (high - low) / 2;
if(arr[mid] == target){
 std::cout << "index found is: " << mid << std::endl;
return arr[mid];
}
else if(arr[mid] > target){
return BS(arr, target, low, mid - 1);
}
else{
return BS(arr, target, mid + 1, high);
}

}

int main(){

int arr [] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
int target = 23;

int x = int BS(arr, target, 0, 9);
std::cout << (x == target) << std::endl;

}