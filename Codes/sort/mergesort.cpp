void merge(vector <int> &a, int low, int mid, int high){
    int i = low;
    int j = high;
    vector <int> temp;

    while(i <= mid && j <= high){
        if(a[i] < a[j]){
            temp.push_back(a[i]);
            i++;
        }
        else{
            temp.push_back(a[j]);
            j--;
        }
    }

    while(i < = mid){
        temp.push_back(a[i]);
            i++;
    }

    while(j <= high){
        temp.push_back(a[j]);
            j--;
    }

    for(int k = 0; k < temp.size(); k++){
        a[k+low] = temp[k];
    }
}




void mergesort(vector <int> &a, int low, int high){
    if(low > high){
        return;
    }


    int mid = low + (high - low)/2;

    mergesort(a, low, mid);
    mergesort(a, mid+1, high);
    merge(a, low,mid,high)
}