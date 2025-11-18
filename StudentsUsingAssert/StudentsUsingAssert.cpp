#include <iostream>
#include <string>
#include <cassert>
using namespace std;

/*
*   Assert Macro: test if the condition is true, else stops the program
*/

#define ASSERT(condition, message) \
do { \
 assert(condition && #message); \
} while (0)


struct studentDataType {
    int studentId;
    string firstname;
    string lastname;
    string email;
};

void printHeader();
int main()
{
    const int total = 3;

    studentDataType  students[total];

    int sId;
    string fn;
    string ln;
    string email;
    bool errorFound = false;

    for (int i = 0; i < total; i++)
    {
        cout << "Enter student id: ";
        cin >> sId;
        cin.ignore();
        cout << "Enter firstname: ";
        getline(cin, fn);
        cout << "Enter lastname: ";
        getline(cin, ln);
        cout << "Enter email: ";
        cin >> email;

        //ASSERT(email == "abc@gmail.com", "ERROR has been found. Email is not abc@gmail.com");

        if (fn.empty() || ln.empty() || email.empty() || sId < 0) {
            errorFound = true;
            ASSERT(errorFound == false, "ERROR has been found. The following test will fail");
            
            cout << "You are missing some data" << endl;
        }
        else {
            //data is correct
            // store it into the studen structure and then into the array

            students[i].studentId = sId;
            students[i].firstname = fn;
            students[i].lastname = ln;
            students[i].email = email;

            cout << "Student Added Successfully" << endl;
        }
    }// finish the data input

    //print out the array of students
    printHeader();
    for (int i = 0; i < total; i++)
    {
        cout << students[i].studentId << " " << students[i].firstname << " " << students[i].lastname << " " << students[i].email << " " << endl;
    }

}

void printHeader() {
    cout << "List of Students" << endl;
    cout << "==============================" << endl;
}