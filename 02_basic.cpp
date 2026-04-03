#include<iostream>
#include<fstream>
using namespace std;
int main(){
    //Reading data from file
    ifstream file("text.txt");//ifstream used to read data
    
    string s;
    while(getline(file,s)){//getline used to read line by line
        cout << s << endl;
    }
    file.close();
    return 0;
}