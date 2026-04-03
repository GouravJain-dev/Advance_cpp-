#include<iostream>
#include<fstream>
using namespace std;

//ofstream - file m likhne ky liye
//ifstream - file ko read krne ky liye
//fstream - Read + write dono ky liye

int main(){
    ofstream file("text.txt");//file creation + open

    //inserting data
    file << "Name : gourav Jain" << endl;
    file << "Age : 23" << endl;

    //closing file important to close file..
    file.close();
    cout<<"Data written successfully ";
}