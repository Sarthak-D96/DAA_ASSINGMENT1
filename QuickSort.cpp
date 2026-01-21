//
// Created by Sarthak Duvedi on 09/01/26.
//

// applying the quicksort algo

#include<iostream>


int partition(int arr[], int p, int r){
    // p -> starting element
    // r -> pivot element (last one)
    int i = p - 1;
    int temp = 0;
    //int j = p;

    for(int j = p; j < r; j++){
        if(arr[j] <= arr[r]){
            // increment i
            i++;
            // exchange a[i] with a[j]
            temp = arr[j];
            arr[j] = arr[i];
            arr[i] = temp;

        }

    }
    temp = 0;
    // at last exchange arr[i+1] with r
    temp = arr[i+1];
    arr[i+1] = arr[r];
    arr[r] = temp;

    return i + 1;

}


void quickSort(int arr[], int p, int r){

    if(p < r){

        int q = partition(arr, p, r);
        quickSort(arr, p, q - 1);
        quickSort(arr, q + 1, r);

    }

}

int main(){

    int arr[] = {9, 4, 5, 2, 8, 3, 7, 6};

    quickSort(arr, 0, 7);

    for(int i = 0; i <= 7; i++){

        std::cout << arr[i] << " ";

    }

    return 0;

}