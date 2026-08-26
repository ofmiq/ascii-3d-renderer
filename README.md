# ASCII 3D Renderer

A real-time 3D renderer that runs entirely in the terminal. Instead of relying on a graphics API, it represents parametric shapes-spheres, cubes, and tori as ASCII art. Each shape is constructed from vertices with positions and surface normals, transformed in 3D, projected onto the terminal, and then rendered using a Z-buffer and simple normal-based lighting.

![C++](https://img.shields.io/badge/language-C++-blue) ![Platform](https://img.shields.io/badge/platform-terminal-lightgrey) ![Rendering](https://img.shields.io/badge/rendering-software-orange)


## Features

* **Three parametric shapes:** sphere, cube, and torus, each represented by vertices containing both position and surface normal
* **Real-time rotation:** shapes rotate around the X and Y axes using 3×3 rotation matrices
* **Perspective projection:** converts 3D coordinates into 2D terminal positions while preserving depth
* **Z-buffering:** stores the nearest point for every character cell, preventing hidden surfaces from being rendered through visible ones
* **Normal-based lighting:** compares each surface normal with a fixed light direction and maps the resulting brightness to a character scale, ranging from `.` for dark areas to `@` for bright ones

## Class Overview

### Math

* `Vector` : represents a 3D vector and provides fundamental operations such as dot product, length, normalization, and subtraction
* `Matrix` : a 3×3 matrix used for rotations, with static factory methods for generating rotations around the X, Y, and Z axes

### Geometry

* `Shape` : abstract base class that provides a common interface for accessing a shape's vertices through `get_vertices()`
* `Sphere`, `Cube`, `Torus` : generate their respective geometry from parametric equations, producing vertices with both position and normal information according to the requested size and resolution

### Graphics

* `Screen` : manages the character buffer and depth buffer, draws individual pixels, and outputs the completed frame to the terminal
* `Renderer` : performs the actual rendering pipeline: it transforms vertices using the supplied rotation matrix, projects them onto the screen, calculates lighting, and writes the visible result into the `Screen` buffer

### `main.cpp`

The program starts by letting the user choose a shape. After that, the main render loop repeatedly clears the buffers, updates the shape's rotation, renders the geometry, and prints the resulting frame to the terminal.

## Tech Stack

* **C++**
* **Object-Oriented Programming**
* **Linear Algebra** (vectors, matrices, transformations, and rotations)
* **Computer Graphics** (perspective projection, Z-buffering, and normal-based lighting)
* **Software Rendering** (the entire renderer works without external graphics libraries)

## Build & Run

```bash
git clone https://github.com/ofmiq/ascii-3d-renderer.git
cd ascii-3d-renderer
g++ main.cpp geometry/*.cpp graphics/*.cpp math/*.cpp -o renderer
./renderer
```
