#include<iostream>
#include<fstream>
using namespace std;
int main(){
    fstream file("name.txt",ios::in | ios::out | ios::app);
    int  n = 3;
    string name;

    for(int i=0; i<n; i++){
        cout<<"Enter Name: ";
        cin>>name;
        file << name << endl;
    }

    
    while(getline(file,name)){
        cout << name << endl;
    }

    file.close();

    return 0;
}