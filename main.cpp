#include<bits/stdc++.h>
using namespace std;

class personal_info{
    string Name , Guardian_name;
    int PhoneNo ;

    public:
    personal_info(string n , string pname, int pno){
        this->Name = n;
        this->Guardian_name = pname;
        this->PhoneNo = pno;
    }
    void display_personal_info() {
        cout << "Name: " << Name << "| Guardian: " << Guardian_name << "| Phone: " << PhoneNo;
    }
};
class college_info{
    string RollNo , Campus;
    int year;
    bool fee_payment;
    int room_no ;

    public:
    college_info(string RollNo , string campus ,int year ,bool fee){
    this->RollNo = RollNo;
    this->Campus = campus;
    this->year = year;
    this->fee_payment = fee;
    this->room_no = -1;
    }
    void display_college_info() {
        cout << "| Roll No: " << RollNo << "| Campus: " << Campus << "| Year: " << year
             << "| Fee Paid: " << (fee_payment ? "Yes" : "No")
             << "| Room No: " << (room_no == -1 ? "Not Assigned" : to_string(room_no)) << endl;
    }
};
class student: public personal_info , public college_info {
    public:
    student(string n, string pname, int pno, string roll, string camp, int yr, bool fee)
        : personal_info(n, pname, pno), college_info(roll, camp, yr, fee) {} 
    
    
    void student_info(){
        cout<< "Student's Info-:" <<endl;
        display_personal_info();
        display_college_info();
         
    }
}; 

class hostel{
    vector<int> rooms = vector<int>(5 , 0); //rooms
    vector<student> s ; // students staying
    
};
int main(){
    student s("Mukund Sharma" , "Manoj sharma" , 7600 , "cb4517", "east" , 3, 0 );
    s.student_info();
}

