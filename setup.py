#!/usr/bin/env python3
"""
FastSort: High-Performance C++ Sorting Algorithms for Python
============================================================

Setup script for building the fastsort C++ extension module using pybind11.
This script configures the build environment with optimizations and C++17 support.
"""

from setuptools import setup, Extension
from pybind11 import get_cmake_dir
from pybind11.setup_helpers import Pybind11Extension, build_ext
from pybind11.setup_helpers import ParallelCompile
import pybind11

# Optional: Enable parallel compilation for faster builds
ParallelCompile("NPY_NUM_BUILD_JOBS").install()

# Define the C++ extension module
ext_modules = [
    Pybind11Extension(
        "fastsort",  # Module name
        sources=[
            "src/sorting.cpp",    # Main algorithm implementations
            "src/bindings.cpp",   # Python bindings
        ],
        include_dirs=[
            # Path to pybind11 headers
            pybind11.get_include(),
            # Include our source directory for header files
            "src/",
        ],
        language="c++",
        # C++17 standard for modern features
        cxx_std=17,
        # Compiler flags for maximum optimization
        extra_compile_args=[
            "-O3",              # Maximum optimization
            "-march=native",    # Optimize for current CPU architecture
            "-mtune=native",    # Tune for current CPU
            "-ffast-math",      # Enable fast math optimizations
            "-DNDEBUG",         # Disable debug assertions
            "-funroll-loops",   # Unroll loops for better performance
        ],
        # Linker flags for optimization
        extra_link_args=[
            "-O3",              # Link-time optimization
        ],
        define_macros=[
            ("VERSION_INFO", '"dev"'),  # Module version info
            ("PYBIND11_DETAILED_ERROR_MESSAGES", None),  # Better error messages during development
        ],
    ),
]

# Read the README file for the long description
try:
    with open("README.md", "r", encoding="utf-8") as fh:
        long_description = fh.read()
except FileNotFoundError:
    long_description = "FastSort: High-Performance C++ Sorting Algorithms for Python"

# Setup configuration
setup(
    name="fastsort",
    version="1.0.0",
    author="FastSort Development Team",
    author_email="dev@fastsort.example.com",
    description="High-performance sorting algorithms implemented in C++ with Python bindings",
    long_description=long_description,
    long_description_content_type="text/markdown",
    url="https://github.com/example/fastsort",
    
    # Extension modules
    ext_modules=ext_modules,
    
    # Custom build class from pybind11
    cmdclass={"build_ext": build_ext},
    
    # Minimum Python version requirement
    python_requires=">=3.6",
    
    # Runtime dependencies
    install_requires=[
        "pybind11>=2.6.0",
    ],
    
    # Build dependencies
    setup_requires=[
        "pybind11>=2.6.0",
        "setuptools>=42",
        "wheel",
    ],
    
    # Package classification
    classifiers=[
        "Development Status :: 4 - Beta",
        "Intended Audience :: Developers",
        "Intended Audience :: Science/Research",
        "License :: OSI Approved :: MIT License",
        "Operating System :: OS Independent",
        "Programming Language :: Python :: 3",
        "Programming Language :: Python :: 3.6",
        "Programming Language :: Python :: 3.7",
        "Programming Language :: Python :: 3.8",
        "Programming Language :: Python :: 3.9",
        "Programming Language :: Python :: 3.10",
        "Programming Language :: Python :: 3.11",
        "Programming Language :: C++",
        "Topic :: Scientific/Engineering",
        "Topic :: Software Development :: Libraries :: Python Modules",
        "Topic :: Utilities",
    ],
    
    # Keywords for package discovery
    keywords="sorting algorithms quicksort mergesort heapsort performance cpp",
    
    # Project URLs
    project_urls={
        "Bug Reports": "https://github.com/example/fastsort/issues",
        "Source": "https://github.com/example/fastsort",
        "Documentation": "https://github.com/example/fastsort/blob/main/README.md",
    },
    
    # Include additional files
    include_package_data=True,
    
    # ZIP safe (can be imported from a ZIP file)
    zip_safe=False,
)