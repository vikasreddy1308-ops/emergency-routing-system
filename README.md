# Emergency Facility Coverage and Routing System

Graph-based system for analyzing and optimizing emergency response coverage
using shortest-path algorithms.

## Problem Description
- City road network modeled as a weighted graph
- Nodes represent locations
- Edges represent roads with travel time
- Emergency facilities act as source nodes

## Approach
- Implemented graph algorithms for shortest-path computation
- Evaluated response times from nearest emergency facility
- Identified underserved regions using response-time thresholds
- Proposed improved facility placement strategy

## Scale & Performance
- Handles city-scale graphs (1,000+ nodes)
- Efficient execution using optimized graph traversal

## Outcome
- Identified regions with 15–20% higher response times
- Proposed optimization reduced worst-case response delay by ~30%

## Tech Stack
- C++
- STL
- Graph Algorithms

## Build & Run
```bash
g++ src/main.cpp -O2 -std=c++17 -o routing
./routing
