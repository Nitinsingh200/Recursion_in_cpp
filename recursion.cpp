#include <iostream>
using namespace std;

// fib
// int fiob( int n){
//     if(n==1){
//     return 0;
//     }
//     if( n==2){
//     return 1;
//     }
//     int  ans= fiob(n-1)+fiob(n-2);
//     return ans;

// }
// int main(){
//      int n;
//       cout<<" enter the number ";
//        cin>>n;
//       int ans = fiob(n);
//        cout<<ans;


// }

// #include<iostream>
// using namespace std;

// 

// recursion part  1 and part 2

//  factorial of numbe
// int factorial( int n){
//    if (n==0)
//    return 1;
//    {
//       return n*factorial(n-1);

//       /* code */
//    }

// }

// int main(){
//     int n;
//      cin>>n;
//       int ans=factorial(n);
//        cout<<ans<<endl;
//         return 0;
// }



// #include<iostream>
//  using namespace std;

///////////////////////////////////////////////
//  power
//  int power( int n){
//      if ( n==0)
//      return 1;

//      {
// return 2* power(n-1);
//          int smallerproblem = power( n-1);
//          int biggerproblem=2 * smallerproblem;
//           return biggerproblem;
//         /* code */
//      }

//  }
//  int main(){
//      int n;
//       cin>>n;
//        int ans= power(n);
//        cout<<ans<<endl;
//        return 0;
//  }




// int  power( int n){
//     if(n==0)
//     return 1;
//     {
//         return 2* power(n-1);
//     }
// }
// int main(){
//     int n;
//      cin>>n;
//       int ans= power(n);
//       cout<<ans;

// }




// counting

//  void print( int  n){
//       if ( n==0)
//       return ;

//       {
//         // cout<<n<<endl;
//         print(n-1);
//         cout<<n<<endl;

//         /* code */
//       }

//  }
//  int main (){
//      int n;
//       cin>>n;
//       cout<<endl;
//       print(n);
//        return 0;

//  }



//  recursion 2

//  walking example


// void reachhome( int src , int dest){
//   cout<<" source "<<src<<" destination"<<dest<<endl;
//   //  base case
//   if (src==dest)
//   {
//     cout<<" pauch gya"<<endl;
//     return ;

//   }
//   //  ak step agay badh jyo

//   src++;
//   //  recursive call
//   reachhome(src,dest);

// }
//  int main(){
//    int dest  =10;
//    int src=1;
//    cout<<endl;
//     reachhome( src, dest );
//      return 0;

//  }




// say digit

// #include<iostream>
// using  namespace std;

//  void saydigit( int n, string arr[]){
//   //  base case
//    if (n==0)

//     return ;
//    {
//      int digit= n%10;
//      n=n/10;
//     //   recursive call
//      saydigit( n,arr);
//      cout<< arr[digit]<<" ";

//    }

//  }
// int main(){
//   string arr[10]= { " zero"," one ", " two"," three"," four ", " five "," six ", " seven ", " eight ", " nine "};
//    int n;
//     cin>>n;
//      cout<< endl<<endl<<endl;
//      saydigit( n,arr);
//      cout<< endl<<endl<<endl;
//       return 0;

// }





// recursion part 3  or day 3


// check  if array is sorted

// bool issorted(int *arr, int size)
// {
//   // base case
//   if (size == 0 || size == 1)
//   {
//     return true;
//   }
//   if (arr[0] > arr[1])
//     return false;
//   else{
//     bool remainingpart= issorted(arr+1, size-1);
//     return remainingpart;

//     {
//     }

//   }
// }
// int main()
// {
//    int arr[5]={ 2,4,6,4,9};
//     int size=5;
//     bool ans= issorted(arr,size);
//     if (ans)
//     {
//       cout<<" array is sorted"<<endl;

//       /* code */
//     }else{
//       cout<<" array is not sorted "<<endl;
//     }

// }




// get sum

// int getsum(int *arr,  int size ){
//   if (size==0)
//   {
//     return 0;
//     /* code */
//   }
//   if (size==1)
//   {
//     return arr[0];
//     /* code */
//   }
//    int remainingpart= getsum(arr+1, size-1);
//     int sum= arr[0]+ remainingpart;
//     return sum;

//  }
//   int main(){
//      int arr[5]={ 2,4,9,9,9};
//       int size=5;
//        int sum= getsum( arr, size);
//        cout<<" sum is "<<sum<<endl;
//        return 0;

//   }

// linear search //////

// bool linearsearch( int arr[], int size , int k){

// //   //  base case
//   if (size==0)
//   return false;

//   if (arr[0]==k)
//   { 
//     return true;

//     /* code */
//   }

//   else{
//     bool remainingpart= linearsearch(arr+1, size-1, k);
//     return remainingpart;

//   }

// }

//  int main(){
//   int arr[5]={ 3,5,1,2,6};
//    int size =5;
//    int  key =2;
//     bool ans = linearsearch(arr,size, key);
//     if (ans)
//     {
//       cout<<" present"<<endl;

//       /* code */
//     }else{
//       cout<<" absent"<<endl;
//     }

//  }





// // binary search//
// #include<iostream>
// using namespace std;
// void print( int arr[], int s,  int e){
//     for ( int  i = s; i <=e; i++)
//     {
//         cout<<arr[i]<<" ";

//         /* code */
//     }cout<<endl;

// }

// #include<iostream>
// using namespace std;
// bool binarysearch( int *arr, int s, int e, int k){
//      if (s<e)
//      return false;
//      int mid= s+(e-s)/2;
//      if(arr[mid]==k)
//      return true;
//      if ( arr[mid]<k)
//      {
//         return binarysearch(arr,mid+1,e,k);
//         /* code */
//      }
//      else{
//         return binarysearch(arr,s,mid-1,k);
//      }

// }

//  int main(){
//     int arr[11]={ 2,4,6,10,14,18,22,38,49,55,222};
//      int size=11;
//       int key =222;
//       int ans= binarysearch(arr,0,size-1,key);
//       if(ans){
//         cout<<" present"<<endl;

//       }
//       return 0;

//  }


//  bool binarysearch( int *arr, int s, int e, int k){
//   //  element not found
//    if(s>e)
//    return false;
//     int mid = s+ (e-s)/2;
//     //  element found
//     if( arr[mid]==k)
//     return true;
//      if ( arr[mid]<k)
//      {
//       return binarysearch( arr, mid+1,e,k);

//       /* code */
//      }
//      else{
//       return binarysearch( arr, s, mid-1, k);

//      }

//  }
//  int main(){
//     int arr[11]={ 2,4,6,10,14,18,22,38,49,55,222};
//     int size =11;
//      int key=222;
//     //  cout<<"present or not"<<binarysearch( arr,0,size-1,key);
//     int ans=binarysearch( arr, 0,size-1, key );
//     if (ans)
//     {
//         cout<<" present";
//         /* code */
//     }

//      return 0;

//  }
// #include<iostream>
// using namespace std;
// bool binarysearch( int *arr, int s, int e, int k){
//     if(s>e)

//         return false;
//         int mid = (s+e)/2;
//         if(arr[mid]==k)
//         return true;
//         if(arr[mid]<k){
//             return binarysearch(arr,mid+1,e,k);
//         }else{
//              return binarysearch(arr,s,mid-1,k);
//         }



    


// }

//  int  main(){
// int arr[11]={ 2,4,6,10,14,18,22,38,49,55,222};
// int size =11;
//  int k =222;
// // cout<<" present or not "<<binarysearch(arr,0,size-1,key);
//    int ans=binarysearch( arr, 0,size-1, k );
//    if (ans)
//     {
//         cout<<" present";
//     }

//      return 0;
//  }





// #include <iostream>
// using namespace std;
// void sortarry(int *arr, int n)
// {
//    if (n == 0 || n == 1)
//    {
//       return;
//    }
//    for (int i = 0; i < n - 1; i++)
//    {
//       if (arr[i] > arr[i + 1])
//       {
//          swap(arr[i], arr[i + 1]);
//       }
//       /* code */
//    }
//    sortarry(arr, n - 1);
// }
// int main()
// {
//    int arr[5] = {2, 5, 1, 6, 9};
//    sortarry(arr, 5);
//    for (int i = 0; i < 5; i++)
//    {
//       cout << arr[i] << endl;
//       /* code */
//    }
// }



// #include<iostream>
// using namespace std;
//  int power(  int a, int b){
//     if(b==0)
//     return 1;

//     if(b==1)
//     return a;
//      int ans= power(a,b/2);
//       if(b%2==0){
//         return ans*ans;
//       }
//       else{
//          return a* ans *ans;
//       }

//  }
//  int main(){
//      int a,b;
//      cin>>a>>b;
//      cout<<endl;
//      int ans= power(a,b);
//      cout<<ans;
//  }

//  quick sort

// ////////////////////////////////////////////
// #include<iostream>
// using namespace std;
// #include <vector>

//  int partition(vector<int>&arr, int st, int end){
//      int idx= st-1, pivot=arr[end];
//      for (int  j = st; j < end ; j++)
//      {
//         if (arr[j]<=pivot)
//         {
//             idx++;
//             swap( arr[j], arr[idx]);

//             /* code */
//         }

//         /* code */
//      }
//      idx++;
//       swap( arr[end],arr[idx]);
//       return idx;

//  }
// void quicksort(  vector<int>&arr, int st, int end ){
//     if( st<end){
//          int pividx=partition( arr, st, end);
//           quicksort( arr, st,pividx-1);
//           quicksort( arr, pividx+1, end );
//     }

// }
// int main(){
//     vector<int>arr={12,31,35,8,32,17 };
//     quicksort(arr,0,arr.size()-1);
//     for( int val:arr){
//          cout<<val<<" ";

//     }
//     cout<<endl;
//     return 0;

//  }