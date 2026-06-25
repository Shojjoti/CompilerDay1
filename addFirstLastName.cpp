#include<iostream>
using namespace std;

int main()
{
    char firstName[50], lastName[50], fullName[100];
    cout << "Enter your first name: ";
    cin >> firstName;
    cout << "Enter your last name: ";
    cin >> lastName;

    int i=0, j=0;
    while(firstName[i] != '\0')
    {
        fullName[i] = firstName[i];
        i++;
    } 
    fullName[i] = ' ';
    i++;
    while(lastName[j] != '\0')
    {
        fullName[i] = lastName[j];
        i++;
        j++;
    }
    fullName[i] = '\0';
    cout << "Full name: " << fullName << endl;
    return 0;
}