#include "Student.h"
#include <iostream>
#include <cstring>

using namespace std;

Student::Student()
{
}

Student::Student(const char* name, int group, int* marks)
{
    strcpy_s(this->name, name);

    this->group = group;

    for (int i = 0; i < 5; i++)
        this->marks[i] = marks[i];
}

void Student::print()
{
    cout << "Name: " << name << endl;

    cout << "Group: " << group << endl;

    cout << "Marks: ";

    for (int i = 0; i < 5; i++)
        cout << marks[i] << " ";

    cout << endl;
}