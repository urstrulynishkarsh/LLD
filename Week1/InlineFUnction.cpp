// #include<iostream>
// using namespace std;
// inline void numShow(int n)
// {
//     cout<<n<<endl;
// }
// int main(){
//     numShow(10);
//     numShow(10);
//     numShow(10);
//     numShow(10);
//     numShow(10);
//     numShow(10);
//     numShow(10);
//     numShow(10);

// }



#include <iostream>
#include<set>

using namespace std;

int main()
{
    int arr[5]={3,1,2,9,6};
       set<int> unique;
    for(int i=0;i<5;i++)
    {
        unique.insert(arr[i]);
    }
     if( unique.size()==1)
	     {
	         return -1;
	     }
    auto it = unique.end();
    --it;
    --it;
    cout<<*(it);
}