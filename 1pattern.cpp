// #include<iostream>
// using namespace std;

// int main(){
//     int n;
//     cout<<"enter the number of rows in the pattern";
//     cin>>n;
//     int i=1;
//     int k=1;
//     int x=1;
//     int row=1;
    int roww=1;
// ****
// ***
// **
// *

// AAAAA
// BBBB
// CCC
// DD
// E


    //  while(i<=n){
    //     int j=i;  // note its j=I ot 1
    //     while(j<=n){
    //         // cout<<"*";
    //         char ch='A'+i-1; //always remember this logic for printing chracters
    //         // also A+i+j-2 gives a  pettrn try solving it;
    //         cout<<ch;
    //         j=j+1;
    //     }
        
    //     cout<<endl;
    //     i=i+1;

    //  }
    //  }
// *****
// *****
// *****
// *****
// *****
//  while(k<=n){
//     int l=1;
//      while(l<=n){
//         cout<<"*";
//         l=l+1;
//      }
//      cout<<endl;
//      k=k+1;
//  }
// cout<<endl;

//   while(x<=n){
//     int p=n;
//      while(p>0){
//         cout<<"*";
//         p=p-1;
//      }
//      cout<<endl;
//      x=x+1;
//  }


//     * 
//    **
//   ***
//  ****
// *****
//  while(row<=n){                     
//    int space=n-row;
//     while(space>0){
//       cout<<" ";
//       space--;
//     }
//     int column=1;
//     while(column<=row){
//       cout<<"*";
//       column++;
//     }
//     cout<<endl;
//     row++;
//  }




//      *
//     **1
//    ***21
//   ****321
//  *****4321
// ******54321
// while(roww<=n){
//    // to print the first triangle  of space characters
//    int space=n-roww;
//     while(space>0){
//       cout<<" ";
//       space--;
//     }
//    //  to print the second triangle of * characters
//     int column=1;
//     while(column<=roww){
//       cout<<"*";
//       column++;
//     }
    
//    //  to print thr third triangle of numeric characters
//    int start= roww-1;
//    while(start>0){
//       cout<<start;
//       start--;
//    }
//    cout<<endl;
//     roww++;
//  }

// }



// PRACTICE
//      *
//     **1
//    ***21
//   ****321
//  *****4321
// ******54321

#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the numbefr of rows you want in the given pattern :";
    cin>>n;
    int i=1;
    while(i<n){
        int j=i;
        while(j<n){
            cout<<" ";
            j++;
        }
        int k=0;
        while(k!=i){
            cout<<"*";
            k++;
        }
        int l=1;
        while(l!=i){
           cout<<l;
            l++;
        }
    
        cout<<endl;
        i++;

    }
}