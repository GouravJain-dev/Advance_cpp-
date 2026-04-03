#include <iostream>
#include <fstream>
using namespace std;
int main(){
    //tellg() it tells file kis pointer pr ho 
    ifstream file("name.txt");
    
    cout << file.tellg() <<endl;//usually 0

    file.get();//1 char read

    cout << file.tellg() << endl;

    file.close();
}

