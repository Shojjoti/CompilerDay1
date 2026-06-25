#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ofstream MyFile("details.txt");   // Create and open a text file
  // Write to the file
    details << "Hello..! How are you?\n";
    details << "I am fine thank you.\n";
    details.close();    // Close the file

    string myText; // Read from the text file
    ifstream MyReadFile("details.txt");
    // Use a while loop together with the getline() function to read the file line by line
    while (getline (MyReadFile, details)) {
    // Output the text from the file
        cout<<details<<endl;
    }
    MyReadFile.close();     // Close the file
}
