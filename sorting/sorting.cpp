#include <bits/stdc++.h>
using namespace std;

void selectionSort(vector<int>& a, int n){

    for(int i = 0; i<n-1; i++){
        int minIndex = i;
        for(int j = i+1; j<n; j++){
            if(a[j]<a[minIndex]){
                minIndex = j;
            }
        }
        swap(a[i], a[minIndex]);
    }
}

void bubbleSort(vector<int>& a, int n){
    for(int i = 0; i<n-1; i++){
        bool swapped = false;
        for(int j = 0; j < n-i-1; j++){
            if(a[j]>a[j+1]){
                swap(a[j], a[j+1]);
                swapped = true;
            }
        }
        if(!swapped) break;
    }
}

void insertionSort(vector<int>& a, int n){
    for(int i = 1; i<n; i++){
        int key = a[i];
        int j = i-1;
        while(j>=0 && a[j]>key){
            a[j+1] = a[j];
            j--;
        }
        a[j+1] = key;
    }
}

void merge(vector<int>& a, int low, int mid, int high){
    vector<int> temp;
    int left = low;
    int right = mid+1;

    while(left <= mid && right <= high){
        if(a[left] <= a[right]){
            temp.push_back(a[left++]);
        }else{
            temp.push_back(a[right++]);
        }
    }

    while(left <= mid){
        temp.push_back(a[left++]);
    }

    while(right <= high){
        temp.push_back(a[right++]);
    }

    for(int i = low; i <= high; i++){
        a[i] = temp[i-low];
    }
}


void mergesort(vector<int>& a, int low, int high){
    if(low<high){
        int mid = low + (high-low)/2;
        mergesort(a, low, mid);
        mergesort(a, mid+1, high);
        merge(a, low, mid, high);
    }
}

/*int partition(vector<int>& a, int low, int high){
    int pivot = a[low];
    int i = low;
    int j = high;

    do{

    }while(a[])
}*/

int main(){
    vector<int> a = {9,1,8,2,7,3,6,4,5};
    int n = a.size();
    int low = 0;
    int high = n-1;
    //selectionSort(a,n);
    //bubbleSort(a,n);
    //insertionSort(a,n);
    //mergesort(a,low, high);
    //quickSort(a,n);
    for(int x: a) cout << x << ' ';
}