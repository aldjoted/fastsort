# FastSort 🚀

**High-Performance C++ Sorting Algorithms for Python**

FastSort provides lightning-fast sorting algorithms implemented in modern C++ (C++17) and seamlessly integrated into Python using pybind11. Get the performance of compiled C++ with the convenience of Python!

## Features ✨

- **Three Optimized Algorithms**: Quicksort, Mergesort, and Heapsort
- **High Performance**: C++ implementation with `-O3` optimization and CPU-specific tuning
- **Type Support**: Separate functions for integers and floating-point numbers
- **Memory Efficient**: Algorithms optimized for different memory usage patterns
- **Easy Integration**: Simple Python API that feels native

## Algorithm Comparison 📊

| Algorithm | Time Complexity | Space Complexity | Stability | Best For |
|-----------|----------------|------------------|-----------|----------|
| **Quicksort** | O(n log n) avg, O(n²) worst | O(log n) | No | Random data, general purpose |
| **Mergesort** | O(n log n) guaranteed | O(n) | Yes | Large datasets, predictable performance |
| **Heapsort** | O(n log n) guaranteed | O(1) | No | Memory-constrained environments |

## Installation 🔧

### Prerequisites

- Python 3.6 or higher
- C++ compiler with C++17 support (GCC 7+, Clang 5+, MSVC 2017+)
- pybind11 (automatically installed)

### Build from Source

1. **Clone or download the source code**
   
2. **Install the package**:
   ```bash
   pip install .
   ```

3. **For development installation**:
   ```bash
   pip install -e .
   ```

### Build Requirements

The build process will automatically:
- Download and configure pybind11
- Compile C++ source files with maximum optimization
- Link everything into a Python extension module

## Quick Start 🏃‍♂️

```python
import fastsort

# Sort integers
numbers = [64, 34, 25, 12, 22, 11, 90]

# Using different algorithms
quick_result = fastsort.quicksort_int(numbers)
merge_result = fastsort.mergesort_int(numbers)
heap_result = fastsort.heapsort_int(numbers)

print("Original:", numbers)
print("Quicksort:", quick_result)
print("Mergesort:", merge_result) 
print("Heapsort:", heap_result)

# Sort floating-point numbers
floats = [3.14, 2.71, 1.41, 0.57, 1.73]
sorted_floats = fastsort.quicksort_float(floats)
print("Sorted floats:", sorted_floats)
```

## API Reference 📚

### Integer Sorting Functions

- **`quicksort_int(data)`**: Sorts integers using quicksort with median-of-three pivot
- **`mergesort_int(data)`**: Sorts integers using stable mergesort
- **`heapsort_int(data)`**: Sorts integers using in-place heapsort

### Floating-Point Sorting Functions

- **`quicksort_float(data)`**: Sorts floats using quicksort with median-of-three pivot
- **`mergesort_float(data)`**: Sorts floats using stable mergesort  
- **`heapsort_float(data)`**: Sorts floats using in-place heapsort

### Function Signature

All functions follow the same pattern:
```python
def sort_function(data: List[T]) -> List[T]:
    """
    Sorts the input list using the specified algorithm.
    
    Args:
        data: List of numbers to sort
        
    Returns:
        New sorted list (original list is unchanged)
    """
```

## Performance Tips 💡

1. **Choose the right algorithm**:
   - Use **quicksort** for general-purpose sorting of random data
   - Use **mergesort** when you need stable sorting or predictable performance
   - Use **heapsort** when memory usage is a primary concern

2. **Data type considerations**:
   - Use the appropriate `_int` or `_float` function for your data type
   - The functions are optimized for their respective types

3. **Memory usage**:
   - All functions return new lists, leaving the original unchanged
   - For memory-critical applications, consider the space complexity differences

## Benchmarking 🏁

FastSort is designed for high performance. Here's a simple benchmark you can run:

```python
import fastsort
import random
import time

# Generate test data
data = [random.randint(1, 10000) for _ in range(10000)]

# Benchmark quicksort
start = time.time()
result = fastsort.quicksort_int(data)
quicksort_time = time.time() - start

print(f"Quicksort time: {quicksort_time:.4f} seconds")
```

## Contributing 🤝

We welcome contributions! Here are some areas where you can help:

- Performance optimizations
- Additional sorting algorithms
- Better documentation
- Bug fixes and testing

## License 📄

This project is licensed under the MIT License - see the LICENSE file for details.

## Technical Details 🔧

- **Language**: C++17 with modern features
- **Bindings**: pybind11 for seamless Python integration
- **Optimization**: Compiled with `-O3`, `-march=native`, and loop unrolling
- **Memory Management**: Efficient memory usage with minimal allocations
- **Thread Safety**: Functions are thread-safe for concurrent use

---

**FastSort** - Where C++ performance meets Python simplicity