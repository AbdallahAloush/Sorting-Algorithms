# Sorting Algorithms Benchmark

This project implements and benchmarks multiple **sorting algorithms** in C.  
It allows users to generate a random array of integers, choose a sorting algorithm, and measure the execution time.

---

## 📂 Project Structure
```

├── main.c                 # Source code implementing sorting algorithms
├── time-comparison.png    # Performance comparison chart
└── README.md              # Project documentation

```

---

## ⚙️ Features
- Generate a random array of integers.
- Implemented sorting algorithms:
  - Selection Sort
  - Bubble Sort
  - Insertion Sort
  - Merge Sort
  - Quick Sort
  - Heap Sort
- Print array before and after sorting.
- Measure execution time for each algorithm.
- Visual comparison of algorithm performance.

---

## 📘 How It Works
1. The program asks for the **size of the array**.
2. It generates a random array of integers.
3. It displays a menu for selecting a sorting algorithm:
```

1 --> Selection Sort
2 --> Bubble Sort
3 --> Insertion Sort
4 --> Merge Sort
5 --> Quick Sort
6 --> Heap Sort

````
4. The chosen algorithm sorts the array.
5. The program prints:
- The array before sorting.
- The array after sorting.
- The execution time of the algorithm.

---

## ▶️ Compilation & Execution
Use `gcc` to compile and run:

```bash
gcc main.c -o sorting
./sorting
````

---

## 🖥️ Sample Run

```
Enter the size of array:   10

Array before sorting:
    13   4   19   8   2   15   7   9   1   6

Choose the sort you want to use:
1--> Selection sort
2--> Bubble sort
3--> Insertion sort
4--> Merge sort
5--> Quick sort
6--> Heap sort

4

Array after sorting:
    1   2   4   6   7   8   9   13   15   19


Execution time = 0.000034 seconds
```

---

## 📊 Complexity Summary

| Algorithm      | Best Case  | Average Case | Worst Case |
| -------------- | ---------- | ------------ | ---------- |
| Selection Sort | O(n²)      | O(n²)        | O(n²)      |
| Bubble Sort    | O(n)       | O(n²)        | O(n²)      |
| Insertion Sort | O(n)       | O(n²)        | O(n²)      |
| Merge Sort     | O(n log n) | O(n log n)   | O(n log n) |
| Quick Sort     | O(n log n) | O(n log n)   | O(n²)      |
| Heap Sort      | O(n log n) | O(n log n)   | O(n log n) |

---

## 📈 Performance Comparison

Below is a chart comparing execution times of different sorting algorithms on arrays of various sizes:

![Sorting Time Comparison](time-comparison.png)

---

## 📌 Notes

* The random numbers are generated within the range `[0, 2 * sizeOfArray)`.
* `srand(time(0));` can be uncommented in `generateRandomArray` to produce different random sequences each run.
* This project is useful for understanding and comparing sorting algorithms.

---

> README.md is generated using ChatGPT