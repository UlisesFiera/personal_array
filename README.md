# personal_array

## Overview
A generic dynamic array template implemented in C++ using manual memory management.

It provides a simplified reimplementation of a standard container with support for:
- dynamic allocation
- deep copy semantics
- indexed access with bounds checking

The class is templated to support any data type.

---

## Implementation

This project implements a custom generic array class using templates and raw pointers. The container dynamically allocates memory based on a given size and manages it manually using `new[]` and `delete[]`.

The default constructor creates an empty array with size zero. A parameterized constructor allocates storage for `n` elements. A copy constructor performs a deep copy by allocating new memory and duplicating each element from the source array.

The assignment operator first frees existing memory, then reallocates and copies all elements from the source object. This ensures deep copy behavior and prevents shared ownership of the underlying buffer.

Element access is provided through an overloaded `operator[]`, which performs bounds checking and throws an exception if the index is outside the valid range.

The class exposes its internal pointer and size directly, making it a simple but unsafe container design intended for educational purposes.

A destructor releases allocated memory to prevent leaks.

The implementation demonstrates manual memory management, template-based generic programming, and the difference between shallow and deep copying in C++.