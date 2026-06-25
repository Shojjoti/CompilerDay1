// First Take the number of students, take their name and marks as input and write them in a file, then read it and display the name and marks of the students.

#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    ofstream MyFile("details.txt");

    string name;
    int marks;

    for(int i = 1; i <= n; i++)
    {
        cout << "Enter name: ";
        cin >> name ;

        cout << "Enter marks: ";
        cin >> marks;

        MyFile << name << " " << marks << endl;
    }

    MyFile.close();



    ifstream MyReadFile("details.txt");

    while(MyReadFile >> name >> marks)
    {
        cout << "Name: " << name <<endl
             << "Marks: " << marks << endl;
    }

    MyReadFile.close();

    return 0;
}

