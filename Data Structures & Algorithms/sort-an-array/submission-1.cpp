class Solution {
public:



void merge(vector<int>& arr, int l, int mid, int h){
    int n1=mid-l+1;
    int n2=h-mid;
    vector<int> A(n1);
    vector<int> B(n2);

    //giving values to both arrays/vectors
    for(int i=0;i<n1;i++){
        A[i]=arr[l+i];
    }
    for(int i=0;i<n2;i++){
        B[i]=arr[mid+1+i];
    }
    int i=0;int j=0; int k=l;
    //
    while(i<n1 && j<n2){
        if(A[i]<B[j]){
            arr[k]=A[i];
            i++; k++;
        }
        else{
            arr[k]=B[j];
            k++; j++;
        }
    }

    // for remaining elements
    while(i<n1){
        arr[k]=A[i];
        k++; i++;
    }
    while(j<n2){
        arr[k]=B[j];
        k++; j++;
    }
}
void mergesort(vector<int>& arr,int l, int h){
    if(l<h){
        int mid=(l+h)/2;
        mergesort(arr,l,mid);
        mergesort(arr,mid+1,h);
        merge(arr,l,mid,h);
    }
}

    vector<int> sortArray(vector<int>& nums) {
        mergesort(nums,0,nums.size()-1);
        return nums;
    }
};