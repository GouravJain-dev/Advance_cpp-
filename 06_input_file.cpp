#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ofstream file("text.txt",ios::app);//{app} means append in file

    string name;
    cout<<"Enter name: ";
    cin>>name;

    file << endl;
    file << name;

    file.close();
    return 0;
}