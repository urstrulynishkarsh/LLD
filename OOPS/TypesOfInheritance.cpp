#include<iostream>
using namespace std;

class Employee{
    protected:
    string name;
    int employeeId;

    public:
    Employee(string name,int employeeId){
        cout<<__FUNCTION__<<endl;
        this->name=name;
        this->employeeId=employeeId;
    }

    void display() const{
        cout<<"Employee: "<<this->name<<" , ID: "<<this->employeeId<<endl;
    }

};


// single inheritance
class Developer:public Employee{
    private:
    string programmingLanguage;

    public:

    Developer(string name,int employeeId,string programmingLanguage):Employee(name,employeeId){
        this->programmingLanguage=programmingLanguage;
    }

    void show(){
        display();
        cout<<"Specialization: developer ,programming language: "<<this->programmingLanguage<<endl;
    }

};

class ProjectManager{
    protected:
    string projectManaged;

    public:
    ProjectManager(string projectManaged){
        this->projectManaged=projectManaged;
    }
    void manageProject() const{
        cout<<"Project Manager managing project: "<<this->projectManaged<<endl;
    }
};

class TeamLead{
    protected:
    int teamSize;

    public:
    TeamLead(int teamSize){
        this->teamSize=teamSize;
    }
    void leadTeam() const{
        cout<<"Team Lead Leading a team of: "<<this->teamSize<<" members"<<endl;
    }
};

class TechLead:public Employee,public ProjectManager,public  TeamLead{
    public:
    TechLead(string name,int employeeId,string projectManaged,int teamSize):Employee(name,employeeId),ProjectManager(projectManaged),TeamLead(teamSize){
        
    }
    void displayInfo(){
        display();
        manageProject();
        leadTeam();
    }
};

// multilevel inheritance

class HRmanager:public Employee{
    public:
    HRmanager(string name,int employeeId):Employee(name,employeeId){
        cout<<__FUNCTION__<<endl;
    }
    void handleDuties() const
    {
        cout<<"HR manager handling human resource duties: "<<endl;
    }
};

class HRDirector:public HRmanager{

    public:
    HRDirector(string name,int employeeId):HRmanager(name,employeeId){
        cout<<__FUNCTION__<<endl;
    }

    void manageHRDepartment() const{
        cout<<"HR Director managing the HR Department: "<<endl;
    }

};

// hierarchical inheritance
class Executive:public Employee{
    public:
    Executive(string name,int employeeId):Employee(name,employeeId){

    }
    void makeExecutiveDecisions() const{
        cout<<"Executive making executive decisons: "<<endl;
    }
};

class CEO:public Executive{
    public:
    CEO(string name,int employeeId):Executive(name,employeeId){

    }
    void leadCompany() const{
        makeExecutiveDecisions();
        cout<<"CEO Leading the company: "<<endl;
    }
};




int main(){

    // single inheritance
    // Developer dev("Nishkarsh Verma",101,"C++");
    // dev.show();


    // multiple inheritance 
    // TechLead techLead("Kumar ritik",202,"Project X",5);
    // techLead.displayInfo();

    // multilevel inheritance
    HRDirector hrDirector("Nitya",308);
    hrDirector.handleDuties();
    hrDirector.manageHRDepartment();


}