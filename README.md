# Dynamic Array Implementation in C++

A custom implementation of a Dynamic Array data structure built from scratch in C++ to master memory management, pointers, and dynamic allocation.

## Features
- **Initialization**: Create an array with a specific initial size.
- **Fill**: Initialize the array with a specific value (only works if the array is empty).
- **Display**: Print all current elements in the array.
- **Append**: Add an element to the end of the array.
- **Search**: Find the index of a specific value in the array.
- **Insert**: Insert an element at a specific index (with shifting).
- **Delete**: Remove a specific value from the array (with shifting).
- **Enlarge**: Dynamically resize the array by allocating new memory and copying old data (Deep Copy).
- **Merge**: Combine two arrays into a new larger array.
- **Memory Management**: Proper use of `new[]` in the constructor/enlarge/merge, and `delete[]` in the destructor to prevent memory leaks.

## Technologies Used
- C++
- Pointers & Dynamic Memory (`new` / `delete`)
- Object-Oriented Programming (OOP)

## How to Use
Include the `Array.cpp` file in your C++ project and use the `Array` class as needed.
