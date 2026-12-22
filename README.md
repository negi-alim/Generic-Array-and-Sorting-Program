# Generic Array and Sorting Program

A C++ console application that allows users to store and sort data of different types using a generic array class implemented with templates and vectors.

The program supports four data types: `int`, `char`, `float`, and `string`. Users can add values, arrange the stored data in ascending order, and display the results through a menu-driven interface.

## Features

- **Generic Array Class:** Uses C++ templates to create an array class that supports multiple data types.
- **Multiple Data Types:** Stores and sorts integers, characters, floating-point numbers, and strings.
- **Add New Values:** Inserts new elements into the array.
- **Ascending Order Sorting:** Arranges stored elements in ascending order using a custom insertion-based algorithm.
- **Display Stored Data:** Displays all elements currently stored in the array.
- **Menu-Driven Interface:** Allows users to perform operations through a simple console menu.
- **Dynamic Storage:** Uses `std::vector` to manage stored elements dynamically.

## Supported Data Types

| Option | Data Type | C++ Type |
|---|---|---|
| 1 | Integer | `int` |
| 2 | Character | `char` |
| 3 | Floating-point | `float` |
| 4 | String | `string` |

## How It Works

The program first asks the user to select a data type. Based on the selection, it creates an instance of the corresponding `Array<T>` class.

The user can then choose from the following operations:

1. **Add a new value:** Reads a value from the user and appends it to the array.
2. **Arrange data:** Sorts the stored elements in ascending order.
3. **Display stored data:** Prints the current elements.
4. **Exit:** Terminates the program.

### Sorting Algorithm

The `arrange()` function uses a custom insertion-based sorting approach.

It creates a temporary vector and processes the original elements one by one:

1. The first element is added to the temporary vector.
2. Each subsequent element is compared with the elements already inserted.
3. The new element is inserted at its appropriate position.
4. Existing elements are shifted one position to the right when necessary.
5. After all elements have been processed, the arranged values are copied back into the original vector.

The `shiftLeft()` function handles the insertion process by resizing the temporary vector and shifting its elements to make room for the new value.

### Time and Space Complexity

For an input containing \(n\) elements:

- **Time Complexity:** \(O(n^2)\) in the worst case, due to comparisons and element shifting during insertion.
- **Auxiliary Space Complexity:** \(O(n)\), because a temporary vector is used during sorting.

## Requirements

- A C++ compiler supporting C++11 or later.
- Standard C++ library support for:
  - `<iostream>`
  - `<string>`
  - `<vector>`
  - `<cstdlib>`

## How to Run

1. Clone or download this repository.
2. Open `Generic-Sorting-Container.cpp` in a C++ IDE or editor.
3. Compile the program using a C++ compiler.
4. Run the executable.
5. Select the desired data type and use the menu to manage and sort values.

### Compile Using g++

```bash
g++ -std=c++11 Generic-Sorting-Container.cpp -o GenericSorting
```

### Run

```bash
./GenericSorting
```

On Windows, run:

```bash
GenericSorting.exe
```

## Example Usage

```text
========== DATA TYPE SELECTION ==========
Choose the data type you want to store and sort:
1) Integer
2) Character
3) Float
4) String
Enter your choice (1-4): 1

========== ARRAY MENU ==========
1) Add a new value
2) Arrange data in ascending order
3) Display stored data
4) Exit
Enter your choice (1-4): 1
Enter the value to add: 8

The value was added successfully.

Enter your choice (1-4): 1
Enter the value to add: 3

The value was added successfully.

Enter your choice (1-4): 1
Enter the value to add: 5

The value was added successfully.

Enter your choice (1-4): 2
The data has been arranged in ascending order.

Enter your choice (1-4): 3

Stored data: 3 5 8
```

## Concepts Practiced

This project demonstrates the use of several C++ programming concepts:

- Class templates
- Generic programming
- Dynamic arrays using `std::vector`
- Function templates
- Member function definitions outside class declarations
- Insertion-based sorting
- Vector resizing and element shifting
- Conditional statements and loops
- Menu-driven console applications

## Notes

- Sorting is performed only when the user selects the arrange option.
- Elements are arranged in ascending order.
- The program supports types that provide the comparison operators required by the sorting implementation.
- The array is managed using `std::vector`, allowing its size to grow dynamically as new values are added.

## Author

**Negar Alimohammadian**

- [GitHub](https://github.com/negi-alim)
- [LinkedIn](https://www.linkedin.com/in/negar-alimohammadian-90a4b732b/)
