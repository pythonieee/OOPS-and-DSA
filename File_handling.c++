#include <fstream>
#include <iostream>
#include <string>

using namespace std;

int main(int argc, char const *argv[])
{
    ifstream inFile("First.txt");
    string line;
    while(getline(inFile, line)){
        cout << line << endl;
    }
    ofstream outfile("First.txt" , ios::app) ;
    outfile << "This is the first line added in c++ \n" ;
    outfile.close() ;
    inFile.open("First.txt") ;
    while(getline(inFile, line)){
        cout << line << endl;
    }
    inFile.close() ;

    return 0;
}




