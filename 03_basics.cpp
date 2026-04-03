#include<iostream>
#include<fstream>
using namespace std;
//Append method
int main(){
    ofstream file("text.txt",ios::app);
    file << "College : Medicaps" << endl;
    
    file.close();
    return 0;
}