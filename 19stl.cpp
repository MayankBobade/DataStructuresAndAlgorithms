// instead of writing the data structures and algorithms by ourselves we can make use of the standard template library
// ex of arrays(normally)
//#include<iostream>
// using namaespace std;
// int main(){
//     int arr[4]={1,2,3,4}

// } 


// example of arrays using stl
// #include<iostream>
// #include<array>
// int main(){
//     array <int,4> arr={1,2,3,4};
// a.front=first element of an stl array
// a.back= last element of an stl array
// }


// VECTORS on stl
// vectors  are very similair to arrays but unlike arrays the size of vector is not fix as it can get doubled anytime required ie vectors are dynamic
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int> v;
//     v.push_back(17); //adds 17 to the vector
//     v.push_back(15);//adds 15 to the vector
//     cout<<v.capacity();
//     v.push_back(14);//adds 15 to the vector
//     cout<<v.capacity();//tells the capity of the vector
//         vector<int> v1(5,1); // size of vector is 5 and all the elements are inatialised by 1
//
    //    vector<int> v2(v1); //contains all the elements of vector v1 
//  }




//deque or doubly ended queue in stl
//all the operations we were doing on vectors can now be done from both the ends like push,pop,etc
// #include<iostream>
// #include<deque>
// using namespace std;

// int main(){
//     deque<int>d1;
//     d1.push_back(3);
//     d1.push_front(5);

//     for(int i:d1){
//         cout<<i<<" "<<endl;

//     }
//     d1.pop_back();
//     for(int i:d1){
//         cout<<"after pop  ";
//         cout<<i<<" "<<endl;

//     }

//     cout<<"random access"<<endl;
//     cout<<d1.at(0)<<endl;

// cout<<"cheking if empty";
// cout<<d1.empty()<<endl;

// d1.push_back(3);
// d1.push_front(5);
// d1.push_front(5);
// d1.push_front(5);
// d1.push_front(5);

//  for(int i:d1){
//         cout<<i<<" "<<endl;

//     }

//  d1.erase(d1.begin(),d1.begin()+3);
//  cout<<"after erase  ";
//  for(int i:d1){
//         cout<<i<<" "<<endl;

//     }

// }


//LIST in STL 
// list is similair to doubly linked list 
// random access is not possible in llist
// is is dynamic in size

// #include <iostream>
// #include<list>
// using namespace std;
// int main() {
// list<int> l;
// list<int> n(5,100);
// cout<<"Printing n"<<endl;
// for(int i:n) {
// cout<<i<<" ";
// cout<<endl;
// }
// l.push_back(1);
// l.push_front(2);
// for(int i: l) {
// cout<<i<<" ";
// }
// cout<<endl;
// l.erase(l.begin());
// cout<<"after erase"<<endl;
// for(int i: l) {
// cout<<i<<"";
// }
// cout<<"size of list"<<l.size()<<endl;
// }




// STACK in stl
// queue in stl



// priority queue in stl
// priority queue is a default max heap but can also be min heap
// #include <iostream>
// #include<queue>
// using namespace std;
// int main() {
// //max heap
// priority_queue<int> maxi;
// //min - heap
// priority_queue<int, vector<int>, greater<int> > mini;
// maxi.push(1);
// maxi.push(3);
// maxi.push(2);
// maxi.push(0);
// cout<<"size-> "<<maxi.size() <<endl;
// int n = maxi.size();
// for(int i=0;i<n;i++) {
// cout<<maxi.top()<<"";
// maxi.pop();

// }
// cout<<endl;
// mini.push(5);
// mini.push(1);
// mini.push(0);
// mini.push(4);
// mini.push(3);
// int m = mini.size();
// for(int i=0;i<m;i++) {
// cout<<mini.top()<<" ";
// mini.pop();
// cout<<endl;}
// cout<<endl;
// cout<<maxi.size();
// cout<<mini.size();
// }



//SET is stl,
//set can only contain unique elements,ie even if we push "x" 5 times still there will be only on "x" in the set
//when we retrive elements from set we get then in sorted order
//modification of elements is not allowed,only delete or add element is possible
//it is implemented  using binary search tree
// 



// MAP in stl (ordered map)
// implemmented using red black tree or balance tree
// map is very similair to hashing or hash table but unordered map is implemented using hashing
// a unigue key points to an element
#include<iostream>
#include<map>
using namespace std;
int main(){
    map<int,string> m;
    m[1]="babbar";
    m[2]="dsa";
    m[12]="course";
    m.insert({5,"bheem"});
    for(auto i:m){
        cout<<i.first<<" "<<i.second<<endl;
    }

    cout<<"finding 12-->"<<m.count(12)<<endl;
}





// ALGORITHMS IN STL
// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// int main(){
//     vector<int> v;
//     v.push_back(5);
//     v.push_back(6);
//     v.push_back(7);
//     v.push_back(8);
//     v.push_back(9);

//     // binary search
//     cout<<binary_search(v.begin(),v.end(),6)<<endl;//tells if 6 is present in the given array or vecto
//     cout<<" lower bound-> "<<lower_bound (v.begin(),v.end(), 7)-v.begin() <<endl;
//     cout<<"Uppper bound-> "<<upper_bound (v.begin(),v.end(),8)-v.begin() <<endl;
// }