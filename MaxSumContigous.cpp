//
// Created by Sarthak Duvedi on 16/01/26.
//
// find max contigous sum in an array

using namespace std;


int CS(int low, int mid, int high){

int leftSum = 0;
int rightSum = 0;

int sum = 0;
for(int i = mid; i >= low; i--){
    sum = sum + arr[i];
    if(sum > leftSum){
        leftSum = sum;
    }
}

sum = 0;
for(int i = mid+1; i <= high; i++){
        sum = sum + arr[i];
        if(sum > rightSum){
            rightSum = sum;
        }

}
return (leftSum + rightSum);

}

int MSC(int arr[], int low, int high){

 if(low == high){
       return arr[low];
 }

int mid = low + (high - low) / 2;

int p = MSC(arr, low, mid);
int q = MSC(arr, mid + 1, high);
int r = CS(arr, low, high);

return max(p, max(q, r));


}

 int main(){

int arr[] = {-2, -5, 6, -2, -3, 1, 5, -6};


retrun 0;

}