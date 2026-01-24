# C Dev Lab 2

## Objective

Practice writing and calling C functions that operate on arrays, including returning values and modifying arrays in-place.

---

## Setup

Create a baseline source file named **`cDevLab2.c`** with the following:

* Include the standard I/O library:

  ```c
  #include <stdio.h>
  ```
* Define the `main` function:

  ```c
  int main() {
      return 0;
  }
  ```

---

## Part 1: Sum of an Array

### Requirements

Create a function named:

```c
int sum(int A[], int n);
```

This function must:

* Take an array of integers (`A`) and the size of the array (`n`)
* Compute the sum of all elements in the array
* Return the computed sum to the calling function (`main`)

### Tasks

* Write the **function prototype** above `main`
* Implement the function below `main`
* In `main`:

  * Declare and initialize an integer array
  * Call `sum(A, n)`
  * Print the returned result

### Validation

* Compile the program
* Run the executable
* Verify that the printed sum is correct

---

## Part 2: Halve Each Element in an Array

### Requirements

Create a function named:

```c
void half_array(int A[], int n);
```

This function must:

* Take an array of integers (`A`) and the size of the array (`n`)
* Update each element so that it becomes **half of its original value**

  * Example: `8 → 4`, `5 → 2` (integer division)

### Tasks

* Write the **function prototype** above `main`
* Implement the function below `main`
* In `main`:

  * Print the array **before** calling `half_array`
  * Call `half_array(A, n)`
  * Print the array **after** the function call

### Validation

* Compile the program
* Run the executable
* Confirm that the array values change after the function call

---

## Example Output

```
Original array:
2 4 6 8 10

Halved array:
1 2 3 4 5
```

---

## Submission

Submit your completed **`cDevLab2.c`** source file. Ensure the program compiles without errors and produces correct output.
