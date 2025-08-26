#pragma once

#include <vector>
#include <algorithm>
#include <functional>

namespace fastsort {

/**
 * @brief Template function for quicksort algorithm
 * 
 * Implements an optimized quicksort with median-of-three pivot selection
 * for better performance on partially sorted arrays.
 * 
 * @tparam T The data type to sort (int, double, etc.)
 * @param data Vector to be sorted
 * @return std::vector<T> A new sorted vector
 */
template<typename T>
std::vector<T> quicksort(const std::vector<T>& data);

/**
 * @brief Template function for mergesort algorithm
 * 
 * Implements a stable mergesort algorithm with O(n log n) guaranteed
 * time complexity and O(n) space complexity.
 * 
 * @tparam T The data type to sort (int, double, etc.)
 * @param data Vector to be sorted
 * @return std::vector<T> A new sorted vector
 */
template<typename T>
std::vector<T> mergesort(const std::vector<T>& data);

/**
 * @brief Template function for heapsort algorithm
 * 
 * Implements an in-place heapsort algorithm with O(n log n) time
 * complexity and O(1) space complexity.
 * 
 * @tparam T The data type to sort (int, double, etc.)
 * @param data Vector to be sorted
 * @return std::vector<T> A new sorted vector
 */
template<typename T>
std::vector<T> heapsort(const std::vector<T>& data);

// Internal helper functions
namespace detail {
    template<typename T>
    void quicksort_impl(std::vector<T>& arr, int low, int high);
    
    template<typename T>
    int partition(std::vector<T>& arr, int low, int high);
    
    template<typename T>
    int median_of_three(std::vector<T>& arr, int low, int high);
    
    template<typename T>
    void mergesort_impl(std::vector<T>& arr, std::vector<T>& temp, int left, int right);
    
    template<typename T>
    void merge(std::vector<T>& arr, std::vector<T>& temp, int left, int mid, int right);
    
    template<typename T>
    void heapify(std::vector<T>& arr, int n, int i);
    
    template<typename T>
    void build_heap(std::vector<T>& arr);
}

} // namespace fastsort