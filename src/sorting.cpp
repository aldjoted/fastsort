#include "sorting.hpp"
#include <algorithm>
#include <cstdlib>

namespace fastsort {

// ================================
// QUICKSORT IMPLEMENTATION
// ================================

template<typename T>
std::vector<T> quicksort(const std::vector<T>& data) {
    if (data.size() <= 1) {
        return data;
    }
    
    std::vector<T> result = data; // Create a copy to avoid modifying original
    detail::quicksort_impl(result, 0, static_cast<int>(result.size()) - 1);
    return result;
}

namespace detail {
    template<typename T>
    void quicksort_impl(std::vector<T>& arr, int low, int high) {
        if (low < high) {
            // Use median-of-three pivot selection for better performance
            int pivot_idx = median_of_three(arr, low, high);
            std::swap(arr[pivot_idx], arr[high]);
            
            int pi = partition(arr, low, high);
            
            // Recursively sort elements before and after partition
            quicksort_impl(arr, low, pi - 1);
            quicksort_impl(arr, pi + 1, high);
        }
    }
    
    template<typename T>
    int partition(std::vector<T>& arr, int low, int high) {
        T pivot = arr[high]; // Pivot element
        int i = low - 1; // Index of smaller element
        
        for (int j = low; j < high; j++) {
            // If current element is smaller than or equal to pivot
            if (arr[j] <= pivot) {
                i++;
                std::swap(arr[i], arr[j]);
            }
        }
        std::swap(arr[i + 1], arr[high]);
        return i + 1;
    }
    
    template<typename T>
    int median_of_three(std::vector<T>& arr, int low, int high) {
        int mid = low + (high - low) / 2;
        
        // Sort low, mid, high
        if (arr[mid] < arr[low]) {
            std::swap(arr[low], arr[mid]);
        }
        if (arr[high] < arr[low]) {
            std::swap(arr[low], arr[high]);
        }
        if (arr[high] < arr[mid]) {
            std::swap(arr[mid], arr[high]);
        }
        
        return mid; // Return median index
    }
}

// ================================
// MERGESORT IMPLEMENTATION
// ================================

template<typename T>
std::vector<T> mergesort(const std::vector<T>& data) {
    if (data.size() <= 1) {
        return data;
    }
    
    std::vector<T> result = data; // Create a copy
    std::vector<T> temp(result.size()); // Temporary array for merging
    
    detail::mergesort_impl(result, temp, 0, static_cast<int>(result.size()) - 1);
    return result;
}

namespace detail {
    template<typename T>
    void mergesort_impl(std::vector<T>& arr, std::vector<T>& temp, int left, int right) {
        if (left < right) {
            int mid = left + (right - left) / 2;
            
            // Recursively sort first and second halves
            mergesort_impl(arr, temp, left, mid);
            mergesort_impl(arr, temp, mid + 1, right);
            
            // Merge the sorted halves
            merge(arr, temp, left, mid, right);
        }
    }
    
    template<typename T>
    void merge(std::vector<T>& arr, std::vector<T>& temp, int left, int mid, int right) {
        int i = left, j = mid + 1, k = left;
        
        // Merge the two sorted subarrays
        while (i <= mid && j <= right) {
            if (arr[i] <= arr[j]) {
                temp[k++] = arr[i++];
            } else {
                temp[k++] = arr[j++];
            }
        }
        
        // Copy remaining elements of left subarray
        while (i <= mid) {
            temp[k++] = arr[i++];
        }
        
        // Copy remaining elements of right subarray
        while (j <= right) {
            temp[k++] = arr[j++];
        }
        
        // Copy merged elements back to original array
        for (i = left; i <= right; i++) {
            arr[i] = temp[i];
        }
    }
}

// ================================
// HEAPSORT IMPLEMENTATION
// ================================

template<typename T>
std::vector<T> heapsort(const std::vector<T>& data) {
    if (data.size() <= 1) {
        return data;
    }
    
    std::vector<T> result = data; // Create a copy
    int n = static_cast<int>(result.size());
    
    // Build heap (rearrange array)
    detail::build_heap(result);
    
    // One by one extract an element from heap
    for (int i = n - 1; i > 0; i--) {
        // Move current root to end
        std::swap(result[0], result[i]);
        
        // Call heapify on the reduced heap
        detail::heapify(result, i, 0);
    }
    
    return result;
}

namespace detail {
    template<typename T>
    void heapify(std::vector<T>& arr, int n, int i) {
        int largest = i; // Initialize largest as root
        int left = 2 * i + 1; // Left child
        int right = 2 * i + 2; // Right child
        
        // If left child is larger than root
        if (left < n && arr[left] > arr[largest]) {
            largest = left;
        }
        
        // If right child is larger than largest so far
        if (right < n && arr[right] > arr[largest]) {
            largest = right;
        }
        
        // If largest is not root
        if (largest != i) {
            std::swap(arr[i], arr[largest]);
            
            // Recursively heapify the affected sub-tree
            heapify(arr, n, largest);
        }
    }
    
    template<typename T>
    void build_heap(std::vector<T>& arr) {
        int n = static_cast<int>(arr.size());
        
        // Start from the last non-leaf node and heapify each node
        for (int i = n / 2 - 1; i >= 0; i--) {
            heapify(arr, n, i);
        }
    }
}

// ================================
// EXPLICIT TEMPLATE INSTANTIATIONS
// ================================

// Instantiate templates for common types
template std::vector<int> quicksort<int>(const std::vector<int>&);
template std::vector<double> quicksort<double>(const std::vector<double>&);

template std::vector<int> mergesort<int>(const std::vector<int>&);
template std::vector<double> mergesort<double>(const std::vector<double>&);

template std::vector<int> heapsort<int>(const std::vector<int>&);
template std::vector<double> heapsort<double>(const std::vector<double>&);

// Helper function instantiations
namespace detail {
    template void quicksort_impl<int>(std::vector<int>&, int, int);
    template void quicksort_impl<double>(std::vector<double>&, int, int);
    
    template int partition<int>(std::vector<int>&, int, int);
    template int partition<double>(std::vector<double>&, int, int);
    
    template int median_of_three<int>(std::vector<int>&, int, int);
    template int median_of_three<double>(std::vector<double>&, int, int);
    
    template void mergesort_impl<int>(std::vector<int>&, std::vector<int>&, int, int);
    template void mergesort_impl<double>(std::vector<double>&, std::vector<double>&, int, int);
    
    template void merge<int>(std::vector<int>&, std::vector<int>&, int, int, int);
    template void merge<double>(std::vector<double>&, std::vector<double>&, int, int, int);
    
    template void heapify<int>(std::vector<int>&, int, int);
    template void heapify<double>(std::vector<double>&, int, int);
    
    template void build_heap<int>(std::vector<int>&);
    template void build_heap<double>(std::vector<double>&);
}

} // namespace fastsort