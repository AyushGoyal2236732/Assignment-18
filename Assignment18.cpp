#include<iostream>
#include<vector>
using namespace std;


    // vector<int> multipleindexes(vector<int> &arr,int i, int target){

        
    // This is iteration not recursion         
    //     for(int i=0; i<n; i++){
    //         if(arr[i] == target){
    //             ans.push_back(i);
    //         }


            
    
    
    
    
        // }

        // return ans;
        
        // if( i == arr.size()){
        //         return {};
        // }     // Base Case
        
        
        // vector<int> ans = multipleindexes(arr, i+1, target);

        // if(arr[i] == target){
        //     ans.insert(ans.begin(),i);
        // }


        // return ans;
        
        
    
    // }


 


 
    // void helper(int arr[] , int size)
    //     {    
        
    //         if (size < 1)
    //     {
    //         return;
    //     }
    //      for (int i = 0; i < size ; i++)
    //     {
    //         if(i == size - 1)
    //         {
    //             cout << arr[i] << " ";
    //         }
    //         else
    //         {
    //             cout << arr[i] << ", ";
    //         }
    //     }
    //     cout << endl;
    //     int level[size - 1];
    //     for (int i = 0; i < size - 1; i++)
    //     {
    //         int sum = arr[i] + arr[i + 1];
    //         level[i] = sum;
    //     }
    //     helper(level, size - 1);

    //     }





    // -> 


    // void combination(int arr[], int n, int r, int index, vector<int> data, int i){

    //      if (index == r) {
    //         for (int j=0; j<r; j++)
    //             {
    //             cout<<data[j]<<" ";
    //             }
    //             cout<<endl;
    //             return;
    //             }
    //             // When no more elements are there to put in data[]
    //             if (i >= n)
    //                     return;
    //             // current is included, put next at next location
    //             data[index] = arr[i];
    //             combination(arr, n, r, index+1, data, i+1);
    //             // current is excluded, replace it with next (Note that i+1 is passed, but index is not changed)
    //             combination(arr, n, r, index, data, i+1);










    // }
    // void printCombination(int arr[], int n, int r) {
    //             // A temporary array to store all combination one by one
    //            vector<int> data(r);
    //             // Print all combination using temporary array 'data[]'
    //             combination(arr, n, r, 0, data, 0);
    // }



    void printArr(int arr[], int n) {
                for (int i = 0; i < n; i++)
                {
                        cout<<arr[i]<<" ";
                }
                cout<<endl;
    }
    void generate(int A[], int B[], int C[], int i, int j, int m, int n, int len, bool flag){
                if (flag) {
                        // Include valid element from A
                        // Print output if there is at least one 'B' in output array 'C'
                        if (len != 0) {
                                printArr(C, len + 1);
                        }
                        // Recur for all elements of A after current index
                        for (int k = i; k < m; k++) {
                                if (len == 0) {     //this block works for the very first call to include the first element in the output array
                                        C[len] = A[k];
                                        // don't increment len as B is included
                                        generate(A, B, C, k + 1, j, m, n, len, !flag);
                                }
                                else if (A[k] > C[len]) { // include valid element from A and recur
                                        C[len + 1] = A[k];
                                        generate(A, B, C, k + 1, j, m, n, len + 1, !flag);
                                }
                        }
                }
                else {  //Include valid element from B and recur
                        for (int l = j; l < n; l++) {
                                if (B[l] > C[len]) {
                                        C[len + 1] = B[l];
                                        generate(A, B, C, i, l + 1, m, n, len + 1, !flag);
                                }
                        }
                }
        }
 
    int main()
    {
    
    

    // Problem No 1
    // int n;
    // cin >> n;
    
    
    // vector<int> arr(n);
    
    // for(int i=0; i<n; i++){
    //     cin >> arr[i];
    // }

    // int target;

    // cin >> target;


    // vector<int> result = multipleindexes(arr, 0, target);

    // // directly cout vector ko print nahi karega kyuki cout int, char, string ko print karta hai

    // for(int x : result){
    //     cout << x << " ";
    // }
    
    // Problem No 2

    // int n;
    // cout<<"Enter the size : ";
    // cin>>n;
    // int arr[n];
    // cout<<"Enter the array elements : ";
    // for(int i=0;i<n;i++)
    // {
    //     cin>>arr[i];
    // }
    // helper(arr,n);
    
        // Problem No 3
        
        // int n;

        // cin >> n;

        // int arr[n];

        // int r;
        // cin >> r;
        
        // // vector<int> data(r);
        // for(int i=0; i<n; i++){
        //     cin >> arr[i];
        // }


        // printCombination(arr, n, r);

        // Problem No 4:(*)
         int m,n;
    
         cout<<"Enter the length of both arrays : ";
    
    cin>>m;
    cin>>n;
    
    int A[m];
    int B[n];
    
    cout<<"Enter the elements of first array : ";
    
    for(int i=0;i<m;i++)
    {
        cin>>A[i];
    }
    
    cout<<"Enter the elements of second array : ";
    
    for(int i=0;i<n;i++)
    {
        cin>>B[i];
    }
    
    int C[m+n];
    
    generate(A, B, C, 0, 0, m, n, 0, true);


    return 0;

}

