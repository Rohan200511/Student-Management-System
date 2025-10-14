#include<iostream>
#include<string.h>
#include<vector>
#include<bits/stdc++.h>
using namespace std;

class Student {
    private:
    string name;
    int rollnumber;
    float marks;


    public:
    Student(string n, int r, float m){
        name=n;
        rollnumber=r;
        marks=m;
    }
    void display(){
        cout<<"Name : "<<name<<endl;
        cout<<"Roll No. : "<<rollnumber<<endl;
        cout<<"Marks : "<<marks<<endl;
    }
    int getroll(){
        return rollnumber;
    }
};

class Studentmangementsystem{
    private:
    vector<Student>students;

    public:
    void addstudent(string name, int rollno, float marks){
        students.push_back(Student(name,rollno,marks));
        cout<<"Student Added Successfully!"<<endl;
    }

    void displayallstu(){
        if(students.empty()) cout<<"No data is Found!"<<endl;
        for(auto& stu : students){
            stu.display();
            cout<<"---------------"<<endl;
        }
    }

    void searchbyroll(int rollno){
        bool found = false;
        for(auto & st : students){
            if(st.getroll()==rollno){
                st.display();
                found=true;
                break;
            }
            else{
                cout<<"No Student with this roll number exists in the system"<<endl;
            }
        }
    }
};

int main(){
    Studentmangementsystem sms;
    int choice;
    string name;
    int rollnumber;
    float marks;

    do{
        cout<<"-----Student Management System-----"<<endl;
        cout<<"1. Add Student"<<endl;
        cout<<"2. Display All Students"<<endl;
        cout<<"3. Search by Roll Number"<<endl;
        cout<<"4. Exit"<<endl;

        cout<<"Enter Your Choice"<<endl;
        cin>>choice;

        switch(choice){
            case 1:
            cout<<"Enter Name: ";
            cin.ignore();
            getline(cin,name);
            cout<<endl<<"Enter Roll Number: ";
            cin.ignore();
            cin>>rollnumber;
            cout<<endl<<"Enter Marks: ";
            cin.ignore();
            cin>>marks;
            sms.addstudent(name,rollnumber,marks);
            break;

            case 2:
            cout<<"-----Displaying Data Of All Students----"<<endl;
            sms.displayallstu();
            break;

            case 3:
            cout<<"Enter Roll Number to Search The Data: ";
            cin>>rollnumber;
            sms.searchbyroll(rollnumber);

            case 4:
            cout<<endl<<"-----Exiting the System!-----"<<endl;
            break;

            default:
            cout<<"Invalid Input! Please try again."<<endl;
            break;
        }
    }while(choice!=4);
    
    return 0;

}
