#include <iostream>
#include <vector>

using namespace std;

void mergeSort(vector<int> &v, int left, int right){
    if(left>=right){
        return;
    }
    int mid = left + (right - left) / 2;
    mergeSort(v, left, mid);
    mergeSort(v, mid + 1, right);
    int i = left;
    int j = mid + 1;
    vector<int> temp;
    while (i <= mid && j <= right) {
        if (v[i] <= v[j]) {
            temp.push_back(v[i]);
            i++;
        } else {
            temp.push_back(v[j]);
            j++;
        }
}

void merge(vector<int> &v,int left,int right) {
  int l1=0;
  int r1=right/2;
    int l2=right/2+1;
    int r2=right;
    mergeSort(v,l1,r1);
    mergeSort(v,l2,r2);
}

int main() {
  vector<int> v = {80, 3, 1, 90, 17};
  merge(v,0,v.size()-1);
  for (int i = 0; i < v.size(); i++) {
    cout << v[i] << " ";
  }
  return 0;
}