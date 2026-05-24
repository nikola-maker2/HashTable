#include <iostream>
#include <fstream>

#include "Student.h"
#include "HashTable.h"

using namespace std;

int main()
{
   

    int m1[5] = { 5,4,5,4,5 };
    int m2[5] = { 3,4,2,4,5 };
    int m3[5] = { 4,3,5,5,4 };
    int m4[5] = { 4,5,2,5,4 };
    int m5[5] = { 4,4,2,5,4 };
    int m6[5] = { 2,5,2,5,4 };
    int m7[5] = { 4,5,2,3,4 };
    int m8[5] = { 4,5,2,1,4 };
    int m9[5] = { 4,5,2,3,4 };
    int m10[5] = { 4,5,2,5,2 };
   

    Student students[10] =
    {
        Student("Gubkin",11,m1),
        Student("Pushkin",12,m2),
        Student("Elcin",13,m3),
        Student("Elkin",11,m4),
        Student("Bulkin",13,m5),
        Student("Ebkin",16,m6),
        Student("Lozhka",17,m7),
        Student("Karlov",11,m8),
        Student("Dudakov",19,m9),
        Student("Egorkin",11,m10)

        
    };

  

    ofstream fout("students.dat", ios::binary);

    if (!fout)
    {
        cout << "File creation error!\n";
        return 1;
    }

    for (int i = 0; i < 10; i++)
    {
        fout.write((char*)&students[i],
            sizeof(Student));
    }

    fout.close();

    cout << "Binary file created!\n";

   

    HashTable ht(10);

    for (int i = 0; i < 10; i++)
    {
        ht.insert(students[i].name, i);
    }

    

    ht.print();

    
    char keyName[20];

    cout << "\nEnter surname: ";

    cin >> keyName;

    int index = ht.search(keyName);

    

    if (index == -1)
    {
        cout << "\nStudent not found!\n";
        return 0;
    }

   

    ifstream fin("students.dat", ios::binary);

    if (!fin)
    {
        cout << "File open error!\n";
        return 1;
    }

    fin.seekg(index * sizeof(Student));

    Student temp;

    fin.read((char*)&temp,
        sizeof(Student));

    fin.close();

    
    cout << "\nFound student:\n\n";

    temp.print();


    cout << "\nAll students in file:\n\n";

    ifstream finAll("students.dat",
        ios::binary);

    Student st;

    while (finAll.read((char*)&st,
        sizeof(Student)))
    {
        st.print();

        cout << endl;
    }

    finAll.close();

    return 0;
}