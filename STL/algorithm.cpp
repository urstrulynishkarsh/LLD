#include<iostream>
#include<vector>
using namespace std;

void printdouble(int a)
{
    cout<<2*a<<" ";
}
int main()
{
    vector<int> arr(5);
    arr[0]=10;
    arr[1]=20;
    arr[2]=30;
    arr[3]=40;
    arr[4]=50;

    //  double the element
    // for_each(arr.begin(),arr.end(),printdouble);

    int target=400;
    auto it=find(arr.begin(),arr.end(),target);
    cout<< *it<<endl;

}