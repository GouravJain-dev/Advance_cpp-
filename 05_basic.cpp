#include<iostream>
#include<fstream>
using namespace std;
//To check file open or not
int main(){
    ofstream file("text.txt");

    if(!file){
        cout << "File not opened!!";
        return 0;
    }

    file << endl;
    file << "safe writing";
    file.close();
}