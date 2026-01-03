#include<bits/stdc++.h>
using namespace std;
bool binary_Search(vector<int> rooms , int room , int s , int e){
    int mid  = s + ((e - s)/2);
    if(rooms[mid] == room){
        return true;
    }
    if(room < rooms[mid]){
        e = mid -1;
        return binary_Search(rooms , room , s, e);

    }
    else{
        s = mid + 1;
        return binary_Search(rooms , room , s, e);
    }
    return false;

}
class hostel{
    // student data 
    int stid[100] , total;
    string ch[100];

    vector<string> stfunction = {};
    vector<string> rfunction = {};

    public:
    hostel(){
        this->total = 0;
    }

    //starting interface
    void front(){
        cout <<  endl;
        cout<< "\t\t Hostel Management System \t\t" << endl;
        cout << "student operations-" << endl ;
        for(int i = 0 ; i < stfunction.size() ; i++){
            cout << i << ")\t" << stfunction[i] << endl;
        }
        cout << "room operations-" << endl ;
        for(int i = 0 ; i < rfunction.size() ; i++){
            cout << i << ")\t" << rfunction[i] << endl;
        }
    }
    
    // room operations
    vector<int> rnumber ;
    vector<int> rfloor ;
    vector<int> rcategry ;
    vector<string> ravaliabilty;
    // vector<int> vacantrooms;

    void display_rooms(){
        cout << "Room Information-:" <<endl;
        cout << "Room No. \t||\t  Floor No. \t ||\t Room Category \t||\t Availability" << endl;
        for(int i = 0 ; i < rnumber.size() ;i++){
            cout << rnumber[i] << "\t" << rfloor[i] << "\t" << rcategry[i] << "\t"  << ravaliabilty[i] << endl;
        } 
        cout << endl;
    }
    void get_room_info(){
        /* vector is already defined

        cout << "Rooms available -:" << endl;
        cout<<"Room No. \t|\t Floor No. \t|\t Category" << endl;
        for(int i = 0 ; i < rnumber.size() ; i++){
            cout<< rnumber[i] << "\t|\t" << rfloor[i] << "\t|\t" << rcategry[i] << endl;
        }
        cout << endl;
        */
       // taking from the file
        int rnum,rfloor1,rcat;
        string avai;
        int line=0;
        ifstream info;
        info.open("room_info.txt");
        while(!info.eof())
        {
            string name1[2],name2[2],name3[3],name4[3];

            if(line==0 || line==1)
            {
                info >> name1[0] >> name2[0] >> name3[0] >> name4[0];
            }
            else
            {
                info >> rnum >> rfloor1 >> rcat >> avai;
                rnumber.push_back(rnum);
                rfloor.push_back(rfloor1);
                rcategry.push_back(rcat);
                ravaliabilty.push_back(avai);
            }
            line++;
        }
        info.close();
    }
    void add_Room(int nrn , int fn , int category){
        ofstream addrinfo;
        addrinfo.open("room_info.txt" , ios:: app);
        addrinfo << nrn << " " << fn << " " << category;
        cout << "Room Added : Room No.- " << nrn << "\tFloor No.- " << fn << "\tCategory- " << category << "\tVacant";
        addrinfo.close();
        rnumber.push_back(nrn);
        rfloor.push_back(fn);
        rcategry.push_back(category);
        ravaliabilty.push_back("Vacant");
    }
    int room_position(int rn){
        int res = -1 ,i;
        for(i = 0; i < rnumber.size() ; i++){
            if(rnumber[i] == rn){
                res = i;
                break;
            }
        }
        return res;
    }
    void search_room(){
        cout << "\t\t-- Search Room Information --" << endl;
        cout << "\t\t\t=======================" <<endl;
        cout << "\n\n";
        int num , position ,j , found = 0; 
        cout << "\t\tEnter Room Number - ";
        while(cin >> num){
            if(num == -1) {
                break;
            }
            position = room_position(num);
            j = position;
            if(position != -1){
                cout << "Room Information-";
                cout << "Room Number - " << rnumber[j] << "\t|\tFloor Number - " << rfloor[j] << "\t|\tRoom Category- " << rcategry[j] << "\t|\tVacant/Occupied-" << ravaliabilty[j]<< endl;  
                found = 1;
            }
            else{
                cout << "\nSorry, Room not Found..." << endl;
                cout << "Enter Room Number or exit press (-1): " ;
            }
            if(found == 1)break;
        }
    }
    void delete_room(){//doesm't edit the file
        cout << "Enter room you want to remove info of: ";
        int rn , position;
        cin >> rn;
        position = room_position(rn);
        if(position == -1){
            cout << "Sorry!!, Room doesn't exists..." << endl;
            return;
        }
        rnumber.erase(rnumber.begin() + position);
        rfloor.erase(rfloor.begin() + position);
        rcategry.erase(rcategry.begin() + position);
        ravaliabilty.erase(ravaliabilty.begin() + position);
        cout << "Room successfully removed from the recordes ,have a nice day..." << endl;

        // do something to edit file too        
    }
    // void give_available_rooms(){
    //     cout << "\t\t\tRooms that are vacant and available for students - " << endl;
    //     for(int i = 0; i < rnumber.size(); i++){
    //         if(ravaliabilty[i] == "Vacant"){
    //             cout << rnumber[i] << endl;
    //             vacantrooms.push_back(rnumber[i]);
    //         }
    //     }
    // }

    // int assignroom(){
    //     // no rooms available
    //     int n = vacantrooms.size();
    //     if(n == 0) return -1;
    //     int r = vacantrooms[n-1];
    //     vacantrooms.pop_back();
    //     ravaliabilty
    //     return r;
    // }
//print available rooms

    // student operations
    vector<int> studentid;
    vector<string> studentname;
    vector<int> student_room;

    void display_student(){
        cout << "Students Information -:" <<endl;
        cout << "Student Name. \t||\t  Student ID. \t ||\t Room Number" << endl;
        for(int i = 0 ; i < studentid.size() ;i++){
            cout << studentname[i] << "\t" << studentid[i] << "\t" << student_room[i] <<endl;
        } 
        cout << endl;
    }
    void get_student_info(){
       // taking from the file
        int stid,rno;
        string name;
        int line=0;
        ifstream stinfo;
        stinfo.open("student_info.txt");
        while(!stinfo.eof())
        {
            string name1[2],name2[2],name3[3];

            if(line==0 || line==1)
            {
                stinfo >> name1[0] >> name2[0] >> name3[0] ;
            }
            else
            {
                stinfo >> stid >> name >> rno;
                studentid.push_back(stid);
                studentname.push_back(name);
                student_room.push_back(rno);
            }
            line++;
        }
        stinfo.close();
    }
    void addstudent(){
         
        int stid , strn;
        string sname;
        cout << "\t\tWelcome ... You are here to Add a student to the record" << endl;
        cout << "\t\tEnter details of the student -- " <<endl;
        cout << "Student Name : ";
        cin >> stid;
        cout << "Student Roll Number : ";
        cin >> sname;
    // assigning room to students
        for(int i = 0; i < rnumber.size() ; i++){
            if(ravaliabilty[i] == "vacant"){
                strn = rnumber[i];
                ravaliabilty[i] = "Occupied";
                break;
            }
        }
        ofstream addsinfo;
        addsinfo.open("student_info.txt" , ios:: app);
        addsinfo << stid << " " << sname << " " << strn;
    }
    int id_position(int id){
        int res = -1 ,i;
        for(i = 0; i < rnumber.size() ; i++){
            if(studentid[i] == id){
                res = i;
                break;
            }
        }
        return res;
    }
    void search_student(){//mistake
        cout << "\t\t-- Search Student Information --" << endl;
        cout << "\t\t\t=======================" <<endl;
        cout << "\n\n";
        int num , position ,j , found = 0; 
        cout << "\t\tEnter Student Roll Number - ";
        while(cin >> num){
            if(num == -1) {
                break;
            }
            position = room_position(num);
            j = position;
            if(position != -1){
                cout << "Student Information-";
                cout << "Student Name - " << studentname[j] << "\t|\tRoll Number - " << studentid[j] << "\t|\tRoom Number- " << student_room[j] << endl;  
                found = 1;
            }
            else{
                cout << "\nSorry, Studemt is  isn't staying in hostel..." << endl;
                cout     << "Enter Roll Number or exit press (-1): " ;
            }
            if(found == 1)break;
        }
    }
    void checkout_student(){
        cout << "Enter Student's detail for checkout: ";
        int id,position;
        cin >> id;
        position = id_position(id);
        if(position == -1){
            cout << "Sorry!!, Student isn't in records...." << endl;
            return;
        }
    // making room vacant again
        int strn = student_room[position];
        int a = room_position(strn);
        ravaliabilty[a] = "Vacant";
        studentname.erase(studentname.begin() + position);
        studentid.erase(studentid.begin() + position);
        student_room.erase(student_room.begin() + position);
        cout << "Student data removed from the recordes ,have a nice day..." << endl;
    }
};

int main(){
    
}