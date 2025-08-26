#include <pybind11/pybind11.h>
#include <pybind11/stl.h>
#include <pybind11/numpy.h>
#include "sorting.hpp"

namespace py = pybind11;

/**
 * @brief Python module definition for fastsort
 * 
 * This module provides high-performance sorting algorithms implemented in C++
 * and exposed to Python through pybind11. All functions accept Python lists
 * and return new sorted lists without modifying the original.
 */
PYBIND11_MODULE(fastsort, m) {
    m.doc() = "FastSort: High-performance sorting algorithms implemented in C++";

    // ================================
    // INTEGER SORTING FUNCTIONS
    // ================================
    
    m.def("quicksort_int", &fastsort::quicksort<int>, 
          py::arg("data"),
          R"pbdoc(
          Sorts a list of integers using the quicksort algorithm.
          
          Quicksort is a divide-and-conquer algorithm that uses median-of-three
          pivot selection for better performance on partially sorted data.
          
          Time complexity: O(n log n) average, O(n²) worst case
          Space complexity: O(log n) average
          
          Parameters:
          -----------
          data : list of int
              The list of integers to be sorted
              
          Returns:
          --------
          list of int
              A new list containing the sorted integers
              
          Example:
          --------
          >>> import fastsort
          >>> result = fastsort.quicksort_int([3, 1, 4, 1, 5, 9, 2, 6])
          >>> print(result)
          [1, 1, 2, 3, 4, 5, 6, 9]
          )pbdoc");

    m.def("mergesort_int", &fastsort::mergesort<int>, 
          py::arg("data"),
          R"pbdoc(
          Sorts a list of integers using the mergesort algorithm.
          
          Mergesort is a stable, divide-and-conquer algorithm with guaranteed
          O(n log n) time complexity regardless of input distribution.
          
          Time complexity: O(n log n) guaranteed
          Space complexity: O(n)
          
          Parameters:
          -----------
          data : list of int
              The list of integers to be sorted
              
          Returns:
          --------
          list of int
              A new list containing the sorted integers
              
          Example:
          --------
          >>> import fastsort
          >>> result = fastsort.mergesort_int([3, 1, 4, 1, 5, 9, 2, 6])
          >>> print(result)
          [1, 1, 2, 3, 4, 5, 6, 9]
          )pbdoc");

    m.def("heapsort_int", &fastsort::heapsort<int>, 
          py::arg("data"),
          R"pbdoc(
          Sorts a list of integers using the heapsort algorithm.
          
          Heapsort is an in-place sorting algorithm based on a binary heap
          data structure with guaranteed O(n log n) time complexity.
          
          Time complexity: O(n log n) guaranteed
          Space complexity: O(1)
          
          Parameters:
          -----------
          data : list of int
              The list of integers to be sorted
              
          Returns:
          --------
          list of int
              A new list containing the sorted integers
              
          Example:
          --------
          >>> import fastsort
          >>> result = fastsort.heapsort_int([3, 1, 4, 1, 5, 9, 2, 6])
          >>> print(result)
          [1, 1, 2, 3, 4, 5, 6, 9]
          )pbdoc");

    // ================================
    // FLOATING-POINT SORTING FUNCTIONS
    // ================================
    
    m.def("quicksort_float", &fastsort::quicksort<double>, 
          py::arg("data"),
          R"pbdoc(
          Sorts a list of floating-point numbers using the quicksort algorithm.
          
          Quicksort is a divide-and-conquer algorithm that uses median-of-three
          pivot selection for better performance on partially sorted data.
          
          Time complexity: O(n log n) average, O(n²) worst case
          Space complexity: O(log n) average
          
          Parameters:
          -----------
          data : list of float
              The list of floating-point numbers to be sorted
              
          Returns:
          --------
          list of float
              A new list containing the sorted floating-point numbers
              
          Example:
          --------
          >>> import fastsort
          >>> result = fastsort.quicksort_float([3.14, 1.41, 2.71, 0.57])
          >>> print(result)
          [0.57, 1.41, 2.71, 3.14]
          )pbdoc");

    m.def("mergesort_float", &fastsort::mergesort<double>, 
          py::arg("data"),
          R"pbdoc(
          Sorts a list of floating-point numbers using the mergesort algorithm.
          
          Mergesort is a stable, divide-and-conquer algorithm with guaranteed
          O(n log n) time complexity regardless of input distribution.
          
          Time complexity: O(n log n) guaranteed
          Space complexity: O(n)
          
          Parameters:
          -----------
          data : list of float
              The list of floating-point numbers to be sorted
              
          Returns:
          --------
          list of float
              A new list containing the sorted floating-point numbers
              
          Example:
          --------
          >>> import fastsort
          >>> result = fastsort.mergesort_float([3.14, 1.41, 2.71, 0.57])
          >>> print(result)
          [0.57, 1.41, 2.71, 3.14]
          )pbdoc");

    m.def("heapsort_float", &fastsort::heapsort<double>, 
          py::arg("data"),
          R"pbdoc(
          Sorts a list of floating-point numbers using the heapsort algorithm.
          
          Heapsort is an in-place sorting algorithm based on a binary heap
          data structure with guaranteed O(n log n) time complexity.
          
          Time complexity: O(n log n) guaranteed
          Space complexity: O(1)
          
          Parameters:
          -----------
          data : list of float
              The list of floating-point numbers to be sorted
              
          Returns:
          --------
          list of float
              A new list containing the sorted floating-point numbers
              
          Example:
          --------
          >>> import fastsort
          >>> result = fastsort.heapsort_float([3.14, 1.41, 2.71, 0.57])
          >>> print(result)
          [0.57, 1.41, 2.71, 3.14]
          )pbdoc");

    // ================================
    // MODULE INFORMATION
    // ================================
    
    m.attr("__version__") = "1.0.0";
    m.attr("__author__") = "FastSort Development Team";
    
    // Add module-level docstring with algorithm comparison
    m.attr("__doc__") = R"pbdoc(
    FastSort: High-Performance C++ Sorting Algorithms for Python
    ===========================================================
    
    This module provides optimized implementations of classic sorting algorithms:
    
    Algorithm Comparison:
    --------------------
    - Quicksort: Fast average case, good for random data
    - Mergesort: Stable, predictable performance, good for large datasets
    - Heapsort: Consistent performance, minimal memory usage
    
    Available Functions:
    -------------------
    For integers: quicksort_int, mergesort_int, heapsort_int
    For floats:   quicksort_float, mergesort_float, heapsort_float
    
    All functions accept Python lists and return new sorted lists.
    )pbdoc";
}