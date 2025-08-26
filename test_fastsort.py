#!/usr/bin/env python3
"""
Test script for FastSort library
"""

import random
import time

def test_fastsort():
    try:
        import fastsort
        print("✅ FastSort imported successfully!")
        
        # Test with small dataset
        test_data_int = [64, 34, 25, 12, 22, 11, 90, 5]
        test_data_float = [3.14, 2.71, 1.41, 0.57, 1.73, 2.23]
        
        print(f"\n📊 Original integer data: {test_data_int}")
        print(f"📊 Original float data: {test_data_float}")
        
        # Test integer sorting
        print("\n🔢 Testing Integer Sorting:")
        quick_int = fastsort.quicksort_int(test_data_int)
        merge_int = fastsort.mergesort_int(test_data_int)
        heap_int = fastsort.heapsort_int(test_data_int)
        
        print(f"   Quicksort: {quick_int}")
        print(f"   Mergesort: {merge_int}")
        print(f"   Heapsort:  {heap_int}")
        
        # Test float sorting
        print("\n🔢 Testing Float Sorting:")
        quick_float = fastsort.quicksort_float(test_data_float)
        merge_float = fastsort.mergesort_float(test_data_float)
        heap_float = fastsort.heapsort_float(test_data_float)
        
        print(f"   Quicksort: {[f'{x:.2f}' for x in quick_float]}")
        print(f"   Mergesort: {[f'{x:.2f}' for x in merge_float]}")
        print(f"   Heapsort:  {[f'{x:.2f}' for x in heap_float]}")
        
        # Verify correctness
        expected_int = sorted(test_data_int)
        expected_float = sorted(test_data_float)
        
        assert quick_int == expected_int, "Quicksort (int) failed!"
        assert merge_int == expected_int, "Mergesort (int) failed!"
        assert heap_int == expected_int, "Heapsort (int) failed!"
        assert quick_float == expected_float, "Quicksort (float) failed!"
        assert merge_float == expected_float, "Mergesort (float) failed!"
        assert heap_float == expected_float, "Heapsort (float) failed!"
        
        print("\n✅ All sorting algorithms work correctly!")
        
        # Performance test
        print("\n⚡ Performance Test (1,000,000 random integers):")
        large_data = [random.randint(1, 1000000) for _ in range(1000000)]

        start_time = time.time()
        fastsort.quicksort_int(large_data)
        quicksort_time = time.time() - start_time
        
        start_time = time.time()
        fastsort.mergesort_int(large_data)
        mergesort_time = time.time() - start_time
        
        start_time = time.time()
        fastsort.heapsort_int(large_data)
        heapsort_time = time.time() - start_time
        
        # Compare with Python's built-in sort
        start_time = time.time()
        sorted(large_data)
        python_sort_time = time.time() - start_time
        
        print(f"   Quicksort: {quicksort_time:.4f} seconds")
        print(f"   Mergesort: {mergesort_time:.4f} seconds")
        print(f"   Heapsort:  {heapsort_time:.4f} seconds")
        print(f"   Python sorted(): {python_sort_time:.4f} seconds")
        
        print("\n🎉 All tests passed! FastSort is working correctly.")
        
    except ImportError as e:
        print(f"❌ Failed to import fastsort: {e}")
        print("Make sure the library is built and installed correctly.")
        return False
    except Exception as e:
        print(f"❌ Test failed: {e}")
        return False
    
    return True

if __name__ == "__main__":
    test_fastsort()