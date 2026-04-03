#include<iostream>
#include<fstream>
using namespace std;
//to read file data word by word 
int main(){
    ifstream file("text.txt");

    string s;
    while(file >> s){
        cout << s << endl;
    }
    
    file.close();
    return 0;
}