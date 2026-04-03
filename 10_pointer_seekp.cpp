#include <iostream>
#include <fstream>
using namespace std;
int main(){
    //file ky beech m jaake likh skte hai seekp pointer ka use krke 
    fstream file("samplee.txt",ios::in | ios::out);

    file.seekp(4);//3rd position pr shift

    file << "Namaste!!";

    file.close();
}


