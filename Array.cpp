#include <iostream>
using namespace std;

class Array
{
    int size;
    int *ArrayPtr;
    int length;

public:
    Array(int siz)
    {
        size = siz;
        ArrayPtr = new int[size];
        length = 0;
    }

    void fill(int val, int no_items)
    {
        if (no_items > size)
            no_items = size;
        if(length > 0) return;
        for (int i = 0; i < no_items; i++)
        {
            ArrayPtr[i] = val;
            length++;
        }
        return;
    }

    void Display()
    {
        for (int i = 0; i < length; i++)
        {
            cout << ArrayPtr[i] << "\t";
        }
        cout << "\n";
        return;
    }

    void append(int val)
    {
        if (length < size)
        {
            ArrayPtr[length] = val;
            length++;
        }
        return;
    }

    int getlength()
    {
        return length;
    }

    int getsize()
    {
        return size;
    }

    int search(int val)
    {
        for (int i = 0; i < length; i++)
        {
            if (ArrayPtr[i] == val)
                return i;
        }
        return -1;
    }

    void insert(int indx, int val)
    {
        if (indx < 0 || size == length || indx > length)
        return;
        for (int i = length; i > indx ; i--)
        {
            ArrayPtr[i] = ArrayPtr[i-1];
        }
        ArrayPtr[indx] = val;
        length++;
    }

    void Delete(int item)
    {
        int index = search(item);
        if(index < 0) return; 
        for(int i = index; i< length -1; i++)
        {
            ArrayPtr[i] = ArrayPtr[i+1];
        }
        length--;
    }

    void Enlarge(int new_size)
    {
        if(new_size > size)
        {
           int *old = ArrayPtr;
            ArrayPtr = new int[new_size];
            size = new_size;
            for(int i = 0; i < length; i++)
            {
                ArrayPtr[i] = old[i];
            }
            delete[] old;            
        }
        return;
    }

    void Merge(const Array& other)
    {
        int newsize = size + other.getsize(); 
        int *old = ArrayPtr;
        size = newsize;
        ArrayPtr = new int[newsize];
        for(int i = 0; i < length; i++)
        {
            ArrayPtr[i] = old[i];
        }
        delete[] old;
        for(int k = 0; k < other.getlength(); k++)
        {
            ArrayPtr[length] = other.ArrayPtr[k];
            length++;
        }
    }

    ~Array()
    {
        delete[] ArrayPtr;
    }
};
