#include<iostream>
#include<vector>
using namespace std;

class student{
    public:
        string name;
        int marks;

        student()
        {

        }

        student(string name, int marks)
        {
            this->name=name;
            this->marks=marks;
        }
};
// functor
class studentCompare{
    public:
        bool operator()(student a, student b)
        {
            if(a.marks==b.marks)
            {
                return a.name<b.name;
            }
            return a.marks>b.marks;
        }
};

class functorOne{
    public:
        bool operator()(int a, int b)
        {

            // descending order if a>b then a placed before b

            return a>b;
        }
};
int main()
{
    int num1, num2;

    cout<<"Enter first number: ";
    cin>>num1;
    cout<<"Enter second number: ";
    cin>>num2;

    functorOne cmp;

    if(cmp(num1,num2)==true)
    {
        cout<<num1<<" is greater than "<<num2<<endl;
    }
    else{
        cout<<num2<<" is greater than "<<num1<<endl;
    }

    student s1;
    student s2;

    s1.name="Nishkarsh";
    s1.marks=90;


    s2.name="Rahul";
    s2.marks=95;

    studentCompare cmpstudent;
    if(cmpstudent(s1,s2))
    {
        cout << s1.name << " has more marks (" << s1.marks << ") than " << s2.name << " (" << s2.marks << ")." << endl;
    }
    else{
        cout << s2.name << " has more marks (" << s2.marks << ") than " << s1.name << " (" << s1.marks << ")." << endl;
    }


    vector<student> arr;

    arr.push_back(student("Nishkarsh",90));
    arr.push_back(student("Saiyam",80));
    arr.push_back(student("Ubeid",85));
    arr.push_back(student("Nitya",95));
    arr.push_back(student("Jassi",70));

    cout<<"data look like before sorting: "<<endl;
    for(student s:arr)
    {
        cout<<s.name<<"->"<<s.marks<<endl;
    }

    // after sorting 
    sort(arr.begin(),arr.end(),studentCompare());

    cout<<"data look like after sorting: "<<endl;
    for(student s:arr)
    {
        cout<<s.name<<"->"<<s.marks<<endl;
    }


    return 0;
}