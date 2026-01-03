#include<bits/stdc++.h>
using namespace std;

int main(){
    ofstream info;
    info.open("sample.txt" , ios::app);
    info << endl << "hi there" <<" line 2" ;
    info.close();
    ofstream info2;
    info2.open("sample.txt" , ios::app);
    info2 << " line 3" ;
    info2 << 5 ;
    info2.close();
    // string st;
    // string st2;  
    // ifstream taking;
    // taking.open("sample.txt");
    // taking >> st >> st2;
    // cout << st<< endl;
    // cout << st2;
}