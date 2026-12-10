class Solution {
public:

void mergesort(vector<int>&arr , int l , int r){
    if(l>=r) return ;
    int m =(l+r)/2;
    mergesort(arr , l ,m);
    mergesort(arr , m+1 ,r);
    merge(arr, l ,m,r);
}

void merge(vector<int>&arr , int l , int m , int r){
    int n1 = m-l+1;
    int n2 = r-m ;
    int k = l ; 
    vector<int>lf(n1) , rt(n2);

    for(int i = 0 ; i< n1 ; i++){
        lf[i] = arr[k++];
    }
      for(int i = 0 ; i< n2 ; i++){
        rt[i] = arr[k++];
    }

    int i = 0  , j = 0 ;
    k = l;
    while(i<n1 && j<n2){
        if(lf[i] <= rt[j]) arr[k++] = lf[i++];

        else arr[k++] = rt[j++];
    }

    while(i < n1) {
        arr[k++] = lf[i++];
    }
      while(j<n2) {
        arr[k++] = rt[j++];
    }
}
    vector<int> sortArray(vector<int>& nums) {
        mergesort(nums , 0 ,nums.size()-1);

        return nums;
    }
};