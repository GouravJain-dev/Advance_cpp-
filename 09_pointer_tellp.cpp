#include <iostream>
#include <fstream>
using namespace std;
int main(){
    //file m kaha likh rhy h uski position batata hai 
    ofstream file("samplee.txt");
    file << "hello ";

    cout << file.tellp() <<endl;
    file.close();

}
