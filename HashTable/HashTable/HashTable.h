#ifndef HASHTABLE_H
#define HASHTABLE_H

#include <iostream>
#include <cstring>

using namespace std;

class HashTable
{
private:

    struct Item
    {
        char key[20];
        int fileIndex;
        bool empty;
    };

    Item* table;

    int m;

public:

    

    HashTable(int size)
    {
        m = size;

        table = new Item[m];

        for (int i = 0; i < m; i++)
        {
            table[i].empty = true;
            table[i].fileIndex = -1;
            strcpy_s(table[i].key, "");
        }
    }

   
    ~HashTable()
    {
        delete[] table;
    }

    

    int hashFunc(const char* str)
    {
        int sum = 0;

        for (int i = 0; str[i] != '\0'; i++)
            sum += (int)str[i];

        int avg = sum / strlen(str);

        return avg % m;
    }

   
    void insert(const char* key, int fileIndex)
    {
        int h = hashFunc(key);

        int step = 0;

        int j;

        while (true)
        {
            j = (h + step * step) % m;

            if (table[j].empty)
                break;

            step++;
        }

        strcpy_s(table[j].key, key);

        table[j].fileIndex = fileIndex;

        table[j].empty = false;
    }

   
    int search(const char* key)
    {
        int h = hashFunc(key);

        int step = 0;

        int j;

        while (step < m)
        {
            j = (h + step * step) % m;

            if (!table[j].empty)
            {
                if (strcmp(table[j].key, key) == 0)
                    return table[j].fileIndex;
            }

            step++;
        }

        return -1;
    }

   

    void print()
    {
        cout << "\nHash table:\n\n";

        for (int i = 0; i < m; i++)
        {
            cout << i << " : ";

            if (table[i].empty)
            {
                cout << "empty";
            }
            else
            {
                cout << table[i].key
                    << " -> "
                    << table[i].fileIndex;
            }

            cout << endl;
        }
    }
};

#endif