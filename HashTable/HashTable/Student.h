#pragma once
#include <iostream>

class Student
{
public:
    char name[20];
    int group;
    int marks[5];

    Student();
    Student(const char* name, int group, int* marks);

    void print();
};