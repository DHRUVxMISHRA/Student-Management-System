#include<iostream>
#include<fstream>

using namespace std;

class student{

    string name,fname,address,rollno,search;
    fstream file;

    public:  
    void addstud();
    void viewstud();
    void searchstud();
};

int main(){
    student obj;
    int choice;
   
    cout<<"-------------------------"<<endl;
    cout<<"1-Add Student Record"<<endl;
    cout<<"2-View All Student Record"<<endl;
    cout<<"3-Search Student Record"<<endl;
    cout<<"4-Exit"<<endl;
    cout<<"-------------------------"<<endl;
   
    cout<<"Enter Your Choice"<<endl;
    cin>>choice;

    switch(choice){
        case 1: 
        cin.ignore();
        obj.addstud();
        break;
        
        case 2: 
        cin.ignore();
        obj.viewstud();
        break;

        case 3: 
        cin.ignore();
        obj.searchstud();
        break;

        case 4: 
        cin.ignore();
        exit(0);    

        default :
        cout<<"Invalid Output"<<endl;
 }
}

void student :: addstud(){
    cout<<"Enter Student Rollno"<<endl;
    getline(cin, rollno);
    
    
    cout<<"Enter Student Name"<<endl;
    getline(cin, name);
    
    cout<<"Enter Student Father Name"<<endl;
    getline(cin, fname);

    cout<<"Enter Student Address"<<endl;
    getline(cin, address);

    file.open("stud_data.txt",ios::out | ios::app);

    file<<rollno<<"*";
    file<<name<<"*";
    file<<fname<<"*";
    file<<address<<endl;

    file.close();
}

void student::viewstud(){

file.open("stud_data.txt",ios::in);

getline(file,rollno,'*');
getline(file,name,'*');
getline(file,fname,'*');
getline(file,address,'\n');

while (!file.eof())
{
  cout<<"The rollno Of Student Is::"<<rollno<<endl;
  cout<<"The Name Of Student Is::"<<name<<endl;
  cout<<"The Name Of Student Father Is::"<<fname<<endl;
  cout<<"The Address Of Student Is::"<<address<<endl;

getline(file,rollno,'*');
getline(file,name,'*');
getline(file,fname,'*');
getline(file,address,'\n');
}
file.close();
}
void student::searchstud(){
    cout<<"Enter The Rollno Of Student to Search For"<<endl;
    getline(cin,search);

file.open("stud_data.txt",ios::in);

getline(file,rollno,'*');
getline(file,name,'*');
getline(file,fname,'*');
getline(file,address,'\n');

while (!file.eof())
{
if(rollno==search){    
  cout<<"The rollno Of Student Is::"<<rollno<<endl;
  cout<<"The Name Of Student Is::"<<name<<endl;
  cout<<"The Name Of Student Father Is::"<<fname<<endl;
  cout<<"The Address Of Student Is::"<<address<<endl;
}
getline(file,rollno,'*');
getline(file,name,'*');
getline(file,fname,'*');
getline(file,address,'\n');
}
file.close();
}