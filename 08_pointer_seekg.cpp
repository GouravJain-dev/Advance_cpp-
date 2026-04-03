#include <iostream>
#include <fstream>
using namespace std;
int main(){
    //{seekg} mujhe file ke kisi specific jagah se read karna hai 
    ifstream file("name.txt");

    file.seekg(4);//2nd position pe jana
    char ch;
    file.get(ch);

    cout << ch << endl;

    file.close();

}