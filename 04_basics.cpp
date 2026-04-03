#include<iostream>
#include<fstream>
using namespace std;
int main(){
    fstream file("sample.txt",ios::in | ios::out | ios::app);//in for read out for write in file
    file<<"This is file from fstream" << endl;

    file.seekg(0);//start se read krne

    string text;
    while(getline(file,text)){
        cout << text <<endl;
    }
    file.close();
    return 0;
}